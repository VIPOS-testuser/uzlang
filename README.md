# 🇺🇿 UzLang — O'zbek tilida C++ / Arduino dasturlash

<p align="center">
  <img src="https://img.shields.io/badge/versiya-2.0.0-blue?style=for-the-badge" alt="versiya"/>
  <img src="https://img.shields.io/badge/litsenziya-MIT-green?style=for-the-badge" alt="litsenziya"/>
  <img src="https://img.shields.io/badge/til-C%2B%2B%2FArduino-red?style=for-the-badge" alt="til"/>
  <img src="https://img.shields.io/badge/platforma-Arduino%20%7C%20ESP32%20%7C%20GCC-orange?style=for-the-badge" alt="platforma"/>
</p>

---

**UzLang** — bu bitta `uzlang.h` header faylidan iborat kutubxona bo'lib, barcha asosiy **C++ kalit so'zlari**, **Arduino funksiyalari** va **standart kutubxona identifikatorlarini** o'zbek tiliga tarjima qiladi.

Maqsad: O'zbek tilida — robototexnika, mikrokontroller va umumiy C++ dasturlashni o'rgatish, o'rganish va soddalashtirish.

---

## 📌 Asosiy qoidalar

| Qoida | Izoh |
|---|---|
| **Simvolik operatorlar o'zgarmaydi** | `+` `-` `*` `/` `%` `=` `==` `!=` `<` `>` `<=` `>=` `&&` `\|\|` `!` `&` `\|` `^` `~` `<<` `>>` `++` `--` `+=` `-=` va boshqalar — doim shu ko'rinishda yoziladi |
| **Raqamlar o'zgarmaydi** | `0` `1` `255` `3.14` `0xFF` `0b1010` — o'zgarishsiz qoladi |
| **Faqat ingliz so'zlari tarjima qilinadi** | `int` → `butun`, `void` → `bosh`, `if` → `agar` va hokazo |
| **Pastki chiziq (`_`) ishlatilmaydi** | Barcha nomlar yaxlit, bitta so'z ko'rinishida |

---

## 📁 Fayl tuzilmasi

```
uzlang/
├── uzlang.h        ← asosiy kutubxona (bu bitta fayl yetarli)
└── README.md       ← hujjat
```

---

## ⚙️ O'rnatish va ulash

### Arduino IDE bilan

1. `uzlang.h` faylini loyiha papkasiga (`*.ino` fayl bilan bir joyga) joylashtiring
2. Sketch faylingizning **birinchi qatoriga** qo'shing:

```cpp
#include "uzlang.h"
```

> ❗ **Muhim eslatma:** `uzlang.h` ichida `#include <Arduino.h>` satri mavjud.  
> GitHub'da yoki Arduino IDE'siz (masalan, VS Code, GCC) kompilyatsiya qilayotganda bu satr xatolikka sabab bo'lishi mumkin.  
> Bunday hollarda `uzlang.h` faylini oching va quyidagi satrni **izohga** oling:
>
> ```cpp
> // #include <Arduino.h>   // ← Arduino IDE dan tashqarida ishlatganda shu satrni izohlang
> #include <math.h>
> ```
>
> Arduino IDE ichida ishlayotganda esa bu satrni **izohdan chiqaring** — u kerak.

### Standart C++ (GCC / VS Code / CLion) bilan

```cpp
// Arduino.h ni izohga oling, math.h yetarli
#include <iostream>
#include "uzlang.h"

butun asosiy() {
    CHIQARISH << "Salom, dunyo!" << QATORCHIK;
    qaytar 0;
}
```

Kompilyatsiya:

```bash
g++ -o dastur dastur.cpp
./dastur
```

---

## 🔑 Asosiy tarjimalar jadvali

### Dastur tuzilmasi

| O'zbekcha | Inglizcha | Izoh |
|---|---|---|
| `bosh` | `void` | hech narsa qaytarmaydigan tur |
| `boshlash` | `setup` | Arduino — bir marta ishlaydigan funksiya |
| `aylana` | `loop` | Arduino — doim takrorlanadigan funksiya |
| `asosiy` | `main` | Standart C++ kirish nuqtasi |

### O'zgaruvchi turlari

| O'zbekcha | Inglizcha | Izoh |
|---|---|---|
| `butun` | `int` | butun son |
| `uzunbutun` | `long` | uzun butun son |
| `qisqa` | `short` | qisqa butun son |
| `belgi` | `char` | belgi / kichik son |
| `suzuvchi` | `float` | haqiqiy son |
| `toifali` | `double` | ikkilamchi aniqlik |
| `mantiqiy` | `bool` | rost / yolgon |
| `bayt` | `byte` | 8-bit son (Arduino) |
| `rost` | `true` | to'g'ri |
| `yolgon` | `false` | noto'g'ri |

### Shart va sikl operatorlari

| O'zbekcha | Inglizcha | Izoh |
|---|---|---|
| `agar` | `if` | agar shart to'g'ri bo'lsa |
| `aksholda` | `else` | aks holda |
| `yokiagar` | `else if` | yoki agar |
| `tanlov` | `switch` | ko'p tarmoqli tanlov |
| `holat` | `case` | tanlov holati |
| `asosholat` | `default` | standart holat |
| `takror` | `for` | sanoqli sikl |
| `toki` | `while` | shartli sikl |
| `avvalbajar` | `do` | avval bajariladigan sikl |
| `uzib` | `break` | sikldan chiqish |
| `davom` | `continue` | keyingi iteratsiya |
| `qaytar` | `return` | qiymat qaytarish |

### Arduino I/O

| O'zbekcha | Inglizcha | Izoh |
|---|---|---|
| `YUQORI` | `HIGH` | yuqori daraja (1 / 5V) |
| `QUYI` | `LOW` | quyi daraja (0 / 0V) |
| `KIRISH` | `INPUT` | kirish rejimi |
| `CHIQISH` | `OUTPUT` | chiqish rejimi |
| `KIRISHYUQORI` | `INPUT_PULLUP` | ichki yuqori rezistor |
| `pinrejmini` | `pinMode` | pin rejimini o'rnatish |
| `raqamliyoz` | `digitalWrite` | raqamli pinga yozish |
| `raqamlioqi` | `digitalRead` | raqamli pindan o'qish |
| `analogoqi` | `analogRead` | analog pindan o'qish |
| `analogyoz` | `analogWrite` | PWM pinga yozish |
| `kut` | `delay` | millisekundlarda kutish |
| `vaqt` | `millis` | o'tgan vaqt (ms) |

### Serial port

| O'zbekcha | Inglizcha | Izoh |
|---|---|---|
| `port` | `Serial` | asosiy serial ob'ekt |
| `boshla` | `begin` | portni boshlash |
| `yoz` | `print` | yangi qatorsiz chiqarish |
| `yozqator` | `println` | yangi qator bilan chiqarish |
| `oqi` | `read` | bir bayt o'qish |
| `tayyor` | `available` | o'qishga tayyor baytlar soni |

---

## 💡 Kod misollari

### 1. Kalkulyator (Standart C++)

```cpp
#include <iostream>
#include "uzlang.h"

butun asosiy() {
    belgi amal;
    butun a, b;

    CHIQARISH << "Birinchi amalni kiriting (+, -, *, /): ";
    KIRUV >> amal;
    CHIQARISH << "Birinchi sonni kiriting: ";
    KIRUV >> a;
    CHIQARISH << "Ikkinchi sonni kiriting: ";
    KIRUV >> b;

    agar (amal == '+') { CHIQARISH << "Natija: " << a + b << QATORCHIK; }
    aksholda agar (amal == '-') { CHIQARISH << "Natija: " << a - b << QATORCHIK; }
    aksholda agar (amal == '*') { CHIQARISH << "Natija: " << a * b << QATORCHIK; }
    aksholda agar (amal == '/') {
        agar (b != 0) { CHIQARISH << "Natija: " << a / b << QATORCHIK; }
        aksholda      { CHIQARISH << "Xato: nolga bolish mumkin emas!" << QATORCHIK; }
    }

    qaytar 0;
}
```

---

### 2. LED yoqib-o'chirish (Arduino — Blink)

```cpp
#include "uzlang.h"

butun ledPin = 13;

bosh boshlash() {
    pinrejmini(ledPin, CHIQISH);
    port.boshla(9600);
    port.yozqator(FLESH("UzLang — LED blink boshlandi!"));
}

bosh aylana() {
    raqamliyoz(ledPin, YUQORI);   // LED yoqildi
    kut(1000);                     // 1 soniya kut
    raqamliyoz(ledPin, QUYI);     // LED o'chirildi
    kut(1000);                     // 1 soniya kut
}
```

---

### 3. 🚦 Svetafor (Arduino)

Uch rangli svetafor — qizil, sariq, yashil LED larni tartib bilan boshqarish.

**Sxema:**
- Qizil LED → Pin 2
- Sariq LED → Pin 3  
- Yashil LED → Pin 4
- Har bir LED ga 220Ω rezistor ulang

```cpp
#include "uzlang.h"

// --- Pin raqamlari ---
butun qizilPin  = 2;
butun sariqPin  = 3;
butun yashilPin = 4;

// --- Vaqt davomiyliklari (millisekundda) ---
butun qizilVaqt  = 5000;   // 5 soniya to'xta
butun sariqVaqt  = 2000;   // 2 soniya ehtiyot
butun yashilVaqt = 4000;   // 4 soniya yur

// --- Yordamchi funksiya: barcha LED larni o'chir ---
bosh barchaOchir() {
    raqamliyoz(qizilPin,  QUYI);
    raqamliyoz(sariqPin,  QUYI);
    raqamliyoz(yashilPin, QUYI);
}

bosh boshlash() {
    pinrejmini(qizilPin,  CHIQISH);
    pinrejmini(sariqPin,  CHIQISH);
    pinrejmini(yashilPin, CHIQISH);

    port.boshla(9600);
    port.yozqator(FLESH("Svetafor tayyor!"));

    barchaOchir();
}

bosh aylana() {

    // --- QIZIL: To'xta ---
    barchaOchir();
    raqamliyoz(qizilPin, YUQORI);
    port.yozqator(FLESH("QIZIL — Toshta!"));
    kut(qizilVaqt);

    // --- SARIQ: Ehtiyot bo'l ---
    barchaOchir();
    raqamliyoz(sariqPin, YUQORI);
    port.yozqator(FLESH("SARIQ — Ehtiyot!"));
    kut(sariqVaqt);

    // --- YASHIL: Yur ---
    barchaOchir();
    raqamliyoz(yashilPin, YUQORI);
    port.yozqator(FLESH("YASHIL — Yur!"));
    kut(yashilVaqt);

    // --- SARIQ: Ehtiyot (yashildan qizilga o'tish) ---
    barchaOchir();
    raqamliyoz(sariqPin, YUQORI);
    port.yozqator(FLESH("SARIQ — Tohtayapti..."));
    kut(sariqVaqt);
}
```

**Serial Monitor chiqishi:**
```
Svetafor tayyor!
QIZIL  — Toshta!
SARIQ  — Ehtiyot!
YASHIL — Yur!
SARIQ  — Tohtayapti...
QIZIL  — Toshta!
...
```

---

### 4. Analog sensor o'qish (Arduino)

```cpp
#include "uzlang.h"

butun sensorPin = A0;
butun pwmPin    = 9;

bosh boshlash() {
    pinrejmini(pwmPin, CHIQISH);
    port.boshla(9600);
}

bosh aylana() {
    butun qiymat = analogoqi(sensorPin);        // 0 – 1023
    butun yoruglik = XARIT(qiymat, 0, 1023, PWMMIN, PWMMAX); // 0 – 255

    analogyoz(pwmPin, yoruglik);

    port.yoz(FLESH("Sensor: "));
    port.yoz(qiymat);
    port.yoz(FLESH("  |  PWM: "));
    port.yozqator(yoruglik);

    kut(200);
}
```

---

### 5. switch-case namunasi (Arduino)

```cpp
#include "uzlang.h"

butun rejim = 0;

bosh boshlash() {
    port.boshla(9600);
}

bosh aylana() {
    tanlov (rejim) {
        holat 0:
            port.yozqator(FLESH("Rejim: Uxlash"));
            uzib;
        holat 1:
            port.yozqator(FLESH("Rejim: Ishlash"));
            uzib;
        holat 2:
            port.yozqator(FLESH("Rejim: Sozlash"));
            uzib;
        asosholat:
            port.yozqator(FLESH("Rejim: Noma'lum"));
            uzib;
    }
    rejim = (rejim + 1) % 3;
    kut(1000);
}
```

---

## 🔧 `uzlang.h` ga qo'shimcha va o'zgartirish kiritish

`uzlang.h` — oddiy header fayl. Yangi atama qo'shish juda oson.

### Yangi makros qo'shish

Fayl ichida tegishli bo'limni toping va quyidagi formatda qo'shing:

```cpp
#define uzbekcha_nom    inglizcha_nom    // qisqa izoh
```

**Misol — yangi funksiya taxallusi qo'shish:**

```cpp
// Bo'lim 14 (Digital I/O) ga qo'shildi
#define portni         Serial.begin      // Serial.begin uchun qisqa yozuv
```

**Misol — yangi doimiy qo'shish:**

```cpp
#define IKKILANIQ      2                 // 2 xona aniqlik (float chiqarish uchun)
#define TORTANIQ       4                 // 4 xona aniqlik
```

### Mavjud makrosni o'zgartirish

Faqat o'ng tomondagi inglizcha qismni o'zgartiring — chapda o'zbek nomi o'zgarmaydi:

```cpp
// Oldin:
#define aylana          loop

// O'zgartirilgan (agar "doira" yoqsa):
#define doira           loop
```

> ⚠️ **Diqqat:** Bir xil ingliz nomiga ikki xil o'zbek nom bermang — bu kompilyator xatosiga olib keladi.

### Yangi bo'lim qo'shish

Fayl ohiriga (`#endif` dan **oldin**) yangi bo'lim qo'shing:

```cpp
// =============================================================================
// BO'LIM 33 : MENING QO'SHIMCHALARIM
// =============================================================================

#define MENING_PINM     7               // Men ishlatadigan pin
#define sensortayyor    digitalRead     // Sensor tayyor bo'lganda o'qish
```

### Kutubxona makroslarini qo'shish

Masalan, `DHT` (harorat sensori) kutubxonasi uchun:

```cpp
// DHT kutubxonasi — #include <DHT.h> kerak
#define haroratol       dht.readTemperature    // Haroratni o'qish
#define namlikol        dht.readHumidity       // Namlikni o'qish
#define dhtboshla       dht.begin              // DHT ni boshlash
```

---

## 🛠️ Arduino IDE bilan bog'lash — bosqichma-bosqich

1. [Arduino IDE](https://www.arduino.cc/en/software) ni yuklab o'rnating
2. Yangi sketch oching: `Fayl → Yangi`
3. Sketch papkasini oching: `Sketch → Sketch papkasini ko'rsat`
4. `uzlang.h` faylini shu papkaga nusxa oling
5. Sketch faylingiz boshiga qo'shing:

```cpp
#include "uzlang.h"
```

6. Kodingizni yozing va `Yuklash (→)` tugmasini bosing

> 💡 **Maslahat:** Agar `Arduino.h not found` xatosi chiqsa — bu uzlang.h ichidagi `#include <Arduino.h>` satri Arduino IDE dan tashqarida ishlatilganda yuzaga keladi. O'sha satrni izohga oling (yuqoridagi eslatmaga qarang).

---

## ❓ Ko'p uchraydigan muammolar

| Muammo | Sabab | Yechim |
|---|---|---|
| `Arduino.h: No such file` | Arduino IDE dan tashqarida kompilyatsiya | `uzlang.h` dagi `#include <Arduino.h>` ni izohga oling |
| `redefinition of 'HIGH'` | `Arduino.h` allaqachon `HIGH` ni aniqlagan | `uzlang.h` dagi `YUQORI` va `QUYI` makroslari `HIGH`/`LOW` ni qayta aniqlamaydi, ular taxallus — muammo bo'lmaydi |
| `'CHIQARISH' was not declared` | `<iostream>` ulanmagan | Fayl boshiga `#include <iostream>` qo'shing |
| Ikkita bir xil `#define` | Bir nomga ikki ta'rif | Faylni tekshirib, takrorlanishni o'chiring |

---

## 📜 Litsenziya

MIT Litsenziyasi — bepul foydalaning, o'zgartiring, tarqating.

---

## 🤝 Hissa qo'shish (Contributing)

1. Reponi `fork` qiling
2. Yangi branch oching: `git checkout -b yangi-atamalar`
3. `uzlang.h` ga o'zgartirishlaringizni kiriting
4. `README.md` jadvalini yangilang
5. `Pull Request` yuboring

---

<p align="center">
  O'zbek dasturchilar uchun — O'zbek tili bilan ❤️
</p>
