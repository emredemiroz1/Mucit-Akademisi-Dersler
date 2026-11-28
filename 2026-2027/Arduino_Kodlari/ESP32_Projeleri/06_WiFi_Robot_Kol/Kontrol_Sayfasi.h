#pragma once
#include <Arduino.h>

const char KONTROL_SAYFASI[] PROGMEM = R"panel(<!doctype html>
<html lang="tr">
<head>
  <meta charset="utf-8">
  <meta name="viewport" content="width=device-width, initial-scale=1">
  <meta name="theme-color" content="#162044">
  <title>Robot Kol Kumandası</title>
  <style>
    * { box-sizing: border-box; }
    body {
      margin: 0; background: #f1f5ff; color: #162044;
      font: 16px/1.4 system-ui, sans-serif;
    }
    main { width: min(100%, 40rem); margin: auto; padding: 1rem; }
    header {
      border-radius: 1.35rem; padding: 1.2rem 1.3rem; background: #162044;
      color: #fff;
    }
    h1 { margin: 0; font-size: clamp(1.65rem, 7vw, 2.35rem); line-height: 1.12; }
    #mesaj { margin: .5rem 0 0; color: #cbd5f9; min-height: 1.4em; }
    .kumanda { display: grid; gap: .65rem; margin-top: .85rem; }
    .eklem {
      --vurgu: #4338ca; --acik: #e9eaff;
      display: block; padding: .75rem 1rem .65rem; background: #fff;
      border: 1px solid #dbe3f3; border-radius: 1rem;
    }
    .eklem:nth-child(2) { --vurgu: #066452; --acik: #ddf6ef; }
    .eklem:nth-child(3) { --vurgu: #943300; --acik: #ffeedb; }
    .eklem:nth-child(4) { --vurgu: #972055; --acik: #fde8f1; }
    .ust, .sinirlar { display: flex; justify-content: space-between; align-items: center; }
    .ust { font-size: 1.12rem; font-weight: 750; }
    output {
      border-radius: .55rem; padding: .1rem .48rem; color: var(--vurgu);
      background: var(--acik); font-variant-numeric: tabular-nums;
    }
    input {
      display: block; width: 100%; height: 44px; margin: 0;
      accent-color: var(--vurgu); cursor: pointer;
    }
    .sinirlar { font-size: .85rem; color: #475572; }
    .dugmeler { display: flex; flex-wrap: wrap; gap: .55rem; margin-top: .85rem; }
    button {
      flex: 1; color: #fff; background: #3547a1; min-height: 48px;
      border: 0; border-radius: .8rem; padding: .55rem 1rem; font: inherit;
      font-weight: 740; cursor: pointer;
    }
    button[hidden] { display: none; }
    #dur { background: #a12743; }
    input:disabled, button:disabled { opacity: .58; cursor: default; }
    input:focus-visible, button:focus-visible { outline: 3px solid #162044; outline-offset: 3px; }
    .ipucu { color: #475572; margin: .8rem 0 0; font-size: .9rem; }
  </style>
</head>
<body>
  <main>
    <header>
      <h1>🤖 Robot Kol Kumandası</h1>
      <p id="mesaj" role="status">Kola bağlanıyor…</p>
    </header>

    <section id="eklemler" class="kumanda" aria-label="Eklem kumandaları"></section>

    <div class="dugmeler">
      <button id="ortala" disabled>Ortala</button>
      <button id="dur" disabled>Dur</button>
      <button id="baglan" hidden>Yeniden bağlan</button>
    </div>
    <p class="ipucu">Kaydırıcıyı bıraktığında kol hedefe gider. Dur, hedefe ilerlemeyi keser.</p>
    <noscript>Kumandayı kullanmak için tarayıcıda JavaScript'i aç.</noscript>
  </main>
  <script>
    const alan = document.querySelector('#eklemler');
    const mesaj = document.querySelector('#mesaj');
    const ortala = document.querySelector('#ortala');
    const dur = document.querySelector('#dur');
    const baglan = document.querySelector('#baglan');
    const kontroller = [];
    let hazir = false;
    let istekVar = false;

    function dugmeleriGuncelle() {
      const kilitli = !hazir || istekVar;
      ortala.disabled = kilitli;
      dur.disabled = kilitli;
      baglan.disabled = istekVar;
      for (const kontrol of kontroller) {
        kontrol.kaydirici.disabled = kilitli;
      }
    }

    function eklemEkle(eklem, sira) {
      const kart = document.createElement('label');
      kart.className = 'eklem';
      kart.innerHTML = '<span class="ust"><span></span><output></output></span>' +
        '<input type="range" step="1"><span class="sinirlar"><span></span><span></span></span>';
      const [ad, cikti, kaydirici, alt, ust] = kart.querySelectorAll(
        '.ust > span, output, input, .sinirlar > span'
      );
      ad.textContent = eklem.ad;
      kaydirici.setAttribute('aria-label', eklem.ad + ' hedef açısı');
      kaydirici.addEventListener('input', () => {
        cikti.value = kaydirici.value + '°';
      });
      kaydirici.addEventListener('change', () => {
        komut('/hareket', 'Hedef gönderildi.', { eklem: sira, aci: kaydirici.value });
      });
      alan.append(kart);
      return { kaydirici, cikti, alt, ust };
    }

    function goster(eklemler) {
      eklemler.forEach((eklem, sira) => {
        if (!kontroller[sira]) {
          kontroller[sira] = eklemEkle(eklem, sira);
        }
        const { kaydirici, cikti, alt, ust } = kontroller[sira];
        kaydirici.min = eklem.alt;
        kaydirici.max = eklem.ust;
        kaydirici.value = eklem.hedef;
        cikti.value = eklem.hedef + '°';
        alt.textContent = eklem.alt + '°';
        ust.textContent = eklem.ust + '°';
      });
    }

    async function komut(yol, basariliMesaj, veri = {}) {
      if (istekVar) {
        return;
      }

      istekVar = true;
      dugmeleriGuncelle();
      const iptal = new AbortController();
      const zamanlayici = setTimeout(() => iptal.abort(), 3500);

      try {
        const secenekler = { signal: iptal.signal, cache: 'no-store' };
        if (yol !== '/durum') {
          secenekler.method = 'POST';
          secenekler.headers = { 'X-Robot-Kol': '1' };
          secenekler.body = new URLSearchParams(veri);
        }
        const cevap = await fetch(yol, secenekler);
        if (!cevap.ok) {
          throw new Error(await cevap.text());
        }
        goster(await cevap.json());
        hazir = true;
        baglan.hidden = true;
        mesaj.textContent = basariliMesaj;
      } catch {
        hazir = false;
        baglan.hidden = false;
        mesaj.textContent = 'Kumandaya ulaşılamadı. Telefonun Wi-Fi ağını kontrol et.';
      } finally {
        clearTimeout(zamanlayici);
        istekVar = false;
        dugmeleriGuncelle();
      }
    }

    ortala.addEventListener('click', () => komut('/ortala', 'Kol merkeze gidiyor.'));
    dur.addEventListener('click', () => komut('/dur', 'Hedefe ilerleme durdu.'));
    const baglantiKur = () => komut('/durum', 'Bağlandı. Bir eklem seç ve kaydır.');
    baglan.addEventListener('click', baglantiKur);
    baglantiKur();
  </script>
</body>
</html>)panel";
