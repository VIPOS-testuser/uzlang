// =============================================================================
//  UzLang - O'zbek tilida Arduino/C++ dasturlash kutubxonasi
//  Fayl    : uzlang.h
//  Versiya : 2.0.0
//  Litsenziya: MIT
//
//  QOIDALAR:
//    - Simvolik operatorlar (+, -, *, /, %, =, ==, !=, <, >, <=, >=,
//      &&, ||, !, &, |, ^, ~, <<, >>, ++, --, +=, -=, *=, /=, %=,
//      &=, |=, ^=, ? :) O'ZGARMAYDI — ular kod ichida to'g'ridan-to'g'ri
//      yoziladi.
//    - Raqamlar (0, 1, 255, 3.14 ...) O'ZGARMAYDI.
//    - Faqat inglizcha KALIT SO'ZLAR va FUNKSIYA NOMLARI o'zbekchaga
//      almashtiriladi.
//    - Pastki chiziq (_) ISHLATILMAYDI.
//    - Har bir makros BITTA yaxlit so'z.
//
//  Foydalanish:
//      #include "uzlang.h"
//  By https://t.me/Xorazmlik_2004
// =============================================================================

#ifndef UZLANG_H
#define UZLANG_H

// #include <Arduino.h>
#include <math.h>

// =============================================================================
// BO'LIM 1 : DASTUR TUZILMASI — void setup() / void loop()
//            (Program structure)
// =============================================================================

// "void setup()" ning o'zbekcha shakli:   bosh boshlash() { ... }
// "void loop()"  ning o'zbekcha shakli:   bosh aylana()   { ... }

#define bosh            void        // void  — hech narsa qaytarmaydigan tur
#define boshlash        setup       // setup — bir marta ishga tushadigan funksiya
#define aylana          loop        // loop  — doim takrorlanadigan funksiya
#define asosiy          main        // main  — standart C++ kirish nuqtasi

// =============================================================================
// BO'LIM 2 : BUTUN SON TURLARI
//            (Integer types)
// =============================================================================

#define butun           int                  // int            — butun son
#define uzunbutun       long                 // long           — uzun butun son
#define judauzun        long long            // long long      — juda uzun butun son
#define qisqa           short                // short          — qisqa butun son
#define belgi           char                 // char           — belgi / kichik son
#define ishorasiz       unsigned             // unsigned       — manfiy bo'lmagan
#define ishorasizbutun  unsigned int         // unsigned int
#define ishorasizbelgi  unsigned char        // unsigned char (0-255)
#define ishorasizqisqa  unsigned short       // unsigned short
#define ishorasizuzoq   unsigned long        // unsigned long
#define ishorasizjudauzoq unsigned long long // unsigned long long
#define ishorali        signed               // signed         — ishorali son
#define bayt            byte                 // byte           — 8-bit son (Arduino)
#define soz             word                 // word           — 16-bit son (Arduino)
#define int8            int8_t               // int8_t         — aniq 8-bit
#define int16           int16_t              // int16_t        — aniq 16-bit
#define int32           int32_t              // int32_t        — aniq 32-bit
#define int64           int64_t              // int64_t        — aniq 64-bit
#define uint8           uint8_t              // uint8_t
#define uint16          uint16_t             // uint16_t
#define uint32          uint32_t             // uint32_t
#define uint64          uint64_t             // uint64_t
#define intptr          intptr_t             // intptr_t       — ko'rsatkich o'lchami
#define uintptr         uintptr_t            // uintptr_t

// =============================================================================
// BO'LIM 3 : HAQIQIY SON TURLARI
//            (Floating-point types)
// =============================================================================

#define suzuvchi        float                // float          — haqiqiy son (~7 raqam)
#define toifali         double               // double         — ikkilamchi aniqlik
#define uzunhaqiqiy     long double          // long double    — uzun haqiqiy son

// =============================================================================
// BO'LIM 4 : MANTIQIY TUR VA DOIMIYLAR
//            (Boolean type and constants)
// =============================================================================

#define mantiqiy        bool                 // bool           — rost / yolgon
#define rost            true                 // true           — togri (1)
#define yolgon          false                // false          — notogri (0)
#define boshkorsatkich  nullptr              // nullptr        — zamonaviy NULL
#define boshptr         NULL                 // NULL           — klassik null

// =============================================================================
// BO'LIM 5 : MATN TURLARI
//            (String / character types)
// =============================================================================

#define Matn            String               // String         — Arduino matn klassi
#define oqim            Stream               // Stream         — umumiy ma'lumot oqimi

// =============================================================================
// BO'LIM 6 : O'ZGARUVCHI MODIFIKATORLARI
//            (Variable modifiers / qualifiers)
// =============================================================================

#define ozgarmaz        const                // const          — ozgarmas
#define statik          static               // static         — statik saqlash
#define tashqi          extern               // extern         — tashqi elon
#define uchuvchan       volatile             // volatile       — har safar xotiradan
#define registr         register             // register       — registrda saqlash
#define satrli          inline               // inline         — satrga kiritilgan
#define kompdoimiy      constexpr            // constexpr      — kompilyatsiya doimiysi
#define dostursiz       explicit             // explicit       — yashirin konversiyasiz
#define mutasil         mutable              // mutable        — const obyektda ozgaruvchi

// =============================================================================
// BO'LIM 7 : SHART OPERATORLARI
//            (Conditional keywords)
// =============================================================================

#define agar            if                   // if             — agar
#define aksholda        else                 // else           — aks holda
#define yokiagar        else if              // else if        — yoki agar
#define tanlov          switch               // switch         — kop tarmoq
#define holat           case                 // case           — holat
#define asosholat       default              // default        — standart holat
#define uzib            break                // break          — sikldan chiqish
#define davom           continue             // continue       — keyingi iteratsiya
#define qaytar          return               // return         — qiymat qaytarish
#define sakra           goto                 // goto           — belgilangan joyga sakrash
#define tugadi          exit                 // exit()         — dasturdan chiqish
#define abrqil          abort                // abort()        — dasturni toshtatish

// =============================================================================
// BO'LIM 8 : SIKL OPERATORLARI
//            (Loop keywords)
// =============================================================================

#define takror          for                  // for            — sanoqli sikl
#define toki            while                // while          — shartli sikl
#define avvalbajar      do                   // do             — avval bajariladigan sikl
// do...while yozish: avvalbajar { ... } toki (shart);

// =============================================================================
// BO'LIM 9 : FUNKSIYA VA KLASS KALIT SO'ZLARI
//            (Function and class keywords)
// =============================================================================

#define klass           class                // class          — klass
#define tuzilma         struct               // struct         — tuzilma
#define birlik          union                // union          — birlik
#define turqolib        typedef              // typedef        — tur taxallusi
#define sanash          enum                 // enum           — sanash turi
#define nomfazo         namespace            // namespace      — nom fazosi
#define foydalanish     using                // using          — nom olish / alias
#define shablon         template             // template       — shablon
#define turnom          typename             // typename       — shablon tur nomi
#define ommaviy         public               // public         — ochiq kirish
#define shaxsiy         private              // private        — yopiq kirish
#define himoyali        protected            // protected      — himoyalangan
#define virtualfn       virtual              // virtual        — virtual funksiya
#define qaytayoz        override             // override       — qayta yozish
#define yakuniy         final                // final          — merosni toshtatish
#define yangi           new                  // new            — xotira ajratish
#define ochir           delete               // delete         — xotira boshatish
#define bu              this                 // this           — joriy obyekt
#define dostlik         friend               // friend         — dos funksiya/klass
#define operatorkalit   operator             // operator       — operator qayta yozish
#define merosol         : public             // : public       — ochiq meros
#define merosholat      : protected          // : protected    — himoyali meros
#define merosyashir     : private            // : private      — yashirin meros

// =============================================================================
// BO'LIM 10 : XOTIRA VA KO'RSATKICH KALIT SO'ZLARI
//             (Memory and pointer keywords)
// =============================================================================

#define olcham          sizeof               // sizeof         — bayt olchami
#define tekislash       alignof              // alignof        — tartib tekislash
#define turmatn         typeid               // typeid         — tur malumoti
#define dinamiktur      dynamic_cast         // dynamic_cast
#define statiktur       static_cast          // static_cast
#define qaytatur        reinterpret_cast     // reinterpret_cast
#define ozgarmaskast    const_cast           // const_cast

// =============================================================================
// BO'LIM 11 : ISTISNO BOSHQARUVI
//             (Exception handling)
// =============================================================================

#define urinshabol      try                  // try            — urinib kor
#define ushla           catch                // catch          — xatoni ushla
#define irqit           throw                // throw          — xato tashlash

// =============================================================================
// BO'LIM 12 : STANDART C++ STL IDENTIFIKATORLARI
//             (Standard C++ STL — tegishli #include <...> kerak)
// =============================================================================

#define VEKTOR          std::vector          // vector         — dinamik massiv
#define ROYXAT          std::list            // list           — ikki boglik royxat
#define XARITA          std::map             // map            — kalit-qiymat juftligi
#define TARTIBSIZ       std::unordered_map   // unordered_map  — tartibsiz xarita
#define TOPLAM          std::set             // set            — noyob toplam
#define NAVBAT          std::queue           // queue          — navbat (FIFO)
#define STEK            std::stack           // stack          — stek (LIFO)
#define JUFTLIK         std::pair            // pair           — juftlik
#define KORTEJ          std::tuple           // tuple          — kortej
#define IXTIYORIY       std::optional        // optional       — ixtiyoriy qiymat
#define OLCHAMTURI      std::size_t          // size_t         — olcham turi
#define CHIQARISH       std::cout            // cout           — standart chiqarish
#define KIRUV           std::cin             // cin            — standart kirish
#define XATOCHIQ        std::cerr            // cerr           — xato chiqarishi
#define QATORCHIK       std::endl            // endl           — yangi qator + flush
#define QATOROL         std::getline         // getline()      — qator oqish
#define TOSTRING        std::to_string       // to_string()    — songa aylantirish
#define STOI            std::stoi            // stoi()         — matni int ga
#define STOF            std::stof            // stof()         — matni float ga
#define STOD            std::stod            // stod()         — matni double ga
#define STOL            std::stol            // stol()         — matni long ga
#define SARALASH        std::sort            // sort()         — saralash
#define TOPISH          std::find            // find()         — topish
#define TOLDIR          std::fill            // fill()         — toldirish
#define NUSXA           std::copy            // copy()         — nusxalash
#define ALMASHTIR       std::swap            // swap()         — almashtirish
#define KOCHIR          std::move            // move()         — kochirish (C++11)
#define UZAT            std::forward         // forward()      — murojaat uzatish

// =============================================================================
// BO'LIM 13 : ARDUINO — PIN REJIMLARI VA HIGH/LOW HOLATLARI
//             (Arduino pin modes and HIGH / LOW states)
// =============================================================================

// ---- HIGH / LOW — Arduino IDE asosiy konstantalari ----
//   Arduino IDE da  HIGH = 1,  LOW = 0  deb aniqlanadi.
//   Ular ham so'z bo'lgani uchun o'zbekchaga tarjima qilinadi:

#define YUQORI          HIGH                 // HIGH          — yuqori daraja (5V/3.3V = 1)
#define QUYI            LOW                  // LOW           — quyi daraja   (0V = 0)
#define yonik           HIGH                 // yonik         — LED uslubi uchun taxallus
#define ochiq           LOW                  // ochiq         — LED uslubi uchun taxallus

// ---- Pin rejimlari ----
#define KIRISH          INPUT                // INPUT         — kirish rejimi
#define CHIQISH         OUTPUT               // OUTPUT        — chiqish rejimi
#define KIRISHYUQORI    INPUT_PULLUP         // INPUT_PULLUP  — yuqori tortuvchi rezistor
#define KIRISHQUYI      INPUT_PULLDOWN       // INPUT_PULLDOWN — quyi tortuvchi (ESP32)

// ---- pinMode funksiyasi ----
#define pinrejmini      pinMode              // pinMode(pin, rejim)

// =============================================================================
// BO'LIM 14 : ARDUINO — RAQAMLI (DIGITAL) I/O
//             (Arduino digital I/O)
// =============================================================================

#define raqamliyoz      digitalWrite         // digitalWrite(pin, YUQORI/QUYI)
#define raqamlioqi      digitalRead          // digitalRead(pin) — YUQORI yoki QUYI
#define impulsol        pulseIn              // pulseIn(pin, holat) — mikrosekund
#define impulsoluzun    pulseInLong          // pulseInLong — uzun impuls olchash
#define ketmayoz        shiftOut             // shiftOut(data, clock, tartib, qiymat)
#define ketmaoqi        shiftIn              // shiftIn(data, clock, tartib)
#define uzilishyoq      interrupts           // interrupts()   — uzilishlarni yoqish
#define uzilishochi     noInterrupts         // noInterrupts() — uzilishlarni ochirish
#define uzilishpin      digitalPinToInterrupt // digitalPinToInterrupt(pin)
#define uzilishulab     attachInterrupt      // attachInterrupt(raqam, fn, rejim)
#define uzilisholish    detachInterrupt      // detachInterrupt(raqam)

// ---- Bit tartibi (shiftOut uchun) ----
#define KATTAAVVAL      MSBFIRST             // MSBFIRST      — katta bit avval
#define KICHIKAVVAL     LSBFIRST             // LSBFIRST      — kichik bit avval

// =============================================================================
// BO'LIM 15 : ARDUINO — ANALOG I/O
//             (Arduino analog I/O)
// =============================================================================

#define analogoqi       analogRead           // analogRead(pin)   — 0-1023 (10-bit)
#define analogyoz       analogWrite          // analogWrite(pin, 0-255) — PWM
#define analoghavola    analogReference      // analogReference(tur)
#define adcaniqlik      analogReadResolution // analogReadResolution(bit) — Due/Zero
#define dacaniqlik      analogWriteResolution// analogWriteResolution(bit)

// ---- Analog havola turlari ----
#define STANDARTHAVOLA  DEFAULT              // DEFAULT        — ichki standart
#define TASHQIHAVOLA    EXTERNAL             // EXTERNAL       — tashqi pin havola
#define ICHKIHAVOLA     INTERNAL             // INTERNAL       — ichki 1.1V (Uno)
#define ICHKI256        INTERNAL2V56         // INTERNAL2V56   — 2.56V (Mega)

// =============================================================================
// BO'LIM 16 : VAQT FUNKSIYALARI
//             (Time functions)
// =============================================================================

#define kut             delay                // delay(ms)           — ms kutish
#define kutmikro        delayMicroseconds    // delayMicroseconds() — mks kutish
#define vaqt            millis               // millis()            — ms otgan vaqt
#define vaqtmikro       micros               // micros()            — mks otgan vaqt

// =============================================================================
// BO'LIM 17 : MATEMATIK FUNKSIYALAR (Arduino + <math.h>)
//             (Math functions)
// =============================================================================

#define mutlaq          abs                  // abs(x)           — |x|
#define chegar          constrain            // constrain(x,a,b) — [a,b] ga cheklash
#define xaritalash      map                  // map(x,a,b,c,d)   — boshqa oraliqqa
#define enyatta         max                  // max(a,b)         — kattarog'i
#define enkami          min                  // min(a,b)         — kichikrog'i
#define kvadrat         sq                   // sq(x)            — x*x
#define ildiz           sqrt                 // sqrt(x)          — kvadrat ildiz
#define darajaga        pow                  // pow(x,y)         — x^y
#define logarifm        log                  // log(x)           — ln(x)
#define logarifm10      log10                // log10(x)
#define logarifm2       log2                 // log2(x)
#define eksponenta      exp                  // exp(x)           — e^x
#define yaxlit          round                // round(x)         — yaxlitlash
#define tepayaxlit      ceil                 // ceil(x)          — tepaga yaxlit
#define pastayaxlit     floor                // floor(x)         — pastga yaxlit
#define kesim           trunc                // trunc(x)         — kasr kesish
#define qoldiqhaqiqiy   fmod                 // fmod(x,y)        — haqiqiy qoldiq
#define mutlaqhaqiqiy   fabs                 // fabs(x)          — |x| float
#define gipotenuz       hypot                // hypot(x,y)       — sqrt(x^2+y^2)

// ---- Trigonometriya ----
#define sinus           sin                  // sin(x)
#define cosinus         cos                  // cos(x)
#define tangent         tan                  // tan(x)
#define arksinus        asin                 // asin(x)
#define arkcosinus      acos                 // acos(x)
#define arktangent      atan                 // atan(x)
#define arktangent2     atan2                // atan2(y, x)
#define sinush          sinh                 // sinh(x) — giperbolik
#define cosinush        cosh                 // cosh(x)
#define tangenth        tanh                 // tanh(x)

// ---- Tasodifiy sonlar ----
#define tasodifiy       random               // random(max) yoki random(min, max)
#define tasodifiyurug   randomSeed           // randomSeed(son)

// =============================================================================
// BO'LIM 18 : MATEMATIK DOIMIYLAR
//             (Math constants)
// =============================================================================

#define PI_SONI         PI                   // PI       — 3.14159265358979...
#define IKKIPI          TWO_PI               // TWO_PI   — 2 * PI
#define YARIMPI         HALF_PI              // HALF_PI  — PI / 2
#define EYLERSONI       M_E                  // M_E      — 2.71828...
#define CHEKSIZ         INFINITY             // INFINITY — cheksizlik
#define NANQIYMAT       NAN                  // NAN      — son emas
#define DARADARAD       DEG_TO_RAD           // DEG_TO_RAD — daraja -> radian
#define RADDARAJ        RAD_TO_DEG           // RAD_TO_DEG — radian -> daraja

// =============================================================================
// BO'LIM 19 : BIT AMALLARI (Arduino)
//             (Bit manipulation)
// =============================================================================

#define bitoqi          bitRead              // bitRead(son, n)           — n-bit oqish
#define bityoz          bitWrite             // bitWrite(son, n, qiymat)  — n-bit yozish
#define bitornat        bitSet               // bitSet(son, n)            — n-bitni 1 ga
#define bittoza         bitClear             // bitClear(son, n)          — n-bitni 0 ga
#define bitqiymati      bit                  // bit(n)                    — 1 << n
#define yuqoribayt      highByte             // highByte(x)               — yuqori 8-bit
#define quyibayt        lowByte              // lowByte(x)                — quyi 8-bit

// ESLATMA — simvolik bit operatorlar O'ZGARMAYDI:
//   &   bitli VA        |   bitli YOKI       ^   bitli XOR
//   ~   bitli EMAS      <<  chapga siljit    >>  ongga siljit

// =============================================================================
// BO'LIM 20 : SERIAL ALOQA — UART
//             (Serial communication)
// =============================================================================

// ---- Serial ob'ektlari ----
#define port            Serial               // Serial  — asosiy UART
#define port1           Serial1              // Serial1 — ikkinchi UART
#define port2           Serial2              // Serial2 — uchinchi UART
#define port3           Serial3              // Serial3 — tortinchi UART (Mega)

// ---- Serial metodlari — port.METOD() shaklida ishlatiladi ----
#define boshla          begin                // begin(baud)         — portni boshlash
#define tuga            end                  // end()               — portni yopish
#define yoz             print                // print(x)            — yangi qatorsiz
#define yozqator        println              // println(x)          — yangi qator bilan
#define yozxom          write                // write(bayt)         — xom bayt yozish
#define oqi             read                 // read()              — bir bayt oqish
#define moljal          peek                 // peek()              — ochirilmay korish
#define tayyor          available            // available()         — tayyor baytlar
#define yozishtayyor    availableForWrite    // availableForWrite() — yozish boferi
#define bufertozala     flush                // flush()             — buferdan yozish
#define oqimatn         readString           // readString()        — matnni oqish
#define oqimatntoki     readStringUntil      // readStringUntil(b)  — belgigacha oqish
#define oqibayt         readBytes            // readBytes(buf, n)   — n bayt oqish
#define kutmoq          setTimeout           // setTimeout(ms)      — kutish vaqti
#define parsehaqiqiy    parseFloat           // parseFloat()
#define parsebutun      parseInt             // parseInt()
#define izlash          find                 // find(maqsad)

// ---- Chiqarish formatlari — Serial.print(x, FORMAT) ----
#define ONILIK          DEC                  // DEC — onlik (10)
#define IKKILIK         BIN                  // BIN — ikkilik (2)
#define ONALTILI        HEX                  // HEX — on oltili (16)
#define SAKKIZLIK       OCT                  // OCT — sakkizlik (8)

// =============================================================================
// BO'LIM 21 : WIRE — I2C KUTUBXONASI
//             (#include <Wire.h> kerak)
// =============================================================================

#define iPboshla        Wire.begin                 // I2C boshlash
#define iPyuborish      Wire.beginTransmission     // uzatishni boshlash
#define iPtugatish      Wire.endTransmission       // uzatishni tugatish
#define iPsorama        Wire.requestFrom           // malumot sorash
#define iPyoz           Wire.write                 // I2C ga yozish
#define iPoqi           Wire.read                  // I2C dan oqish
#define iPtayyor        Wire.available             // tayyor baytlar soni
#define iPsoat          Wire.setClock              // I2C tezligi (Hz)
#define iPqabulhodisa   Wire.onReceive             // qabul hodisasi
#define iPsorahodisa    Wire.onRequest             // sorov hodisasi

// =============================================================================
// BO'LIM 22 : SPI KUTUBXONASI
//             (#include <SPI.h> kerak)
// =============================================================================

#define sPIboshla       SPI.begin                  // SPI boshlash
#define sPItugat        SPI.end                    // SPI tugatish
#define sPIuzat         SPI.transfer               // bayt yuborish + qabul
#define sPIuzat16       SPI.transfer16             // 16-bit uzatish
#define sPItranzaksiya  SPI.beginTransaction       // tranzaksiya boshlash
#define sPItugattranz   SPI.endTransaction         // tranzaksiya tugatish
#define sPISozlama      SPISettings                // SPISettings(tezlik, tartib, rejim)

// =============================================================================
// BO'LIM 23 : EEPROM KUTUBXONASI
//             (#include <EEPROM.h> kerak)
// =============================================================================

#define xotirayoz       EEPROM.write               // EEPROM.write(manzil, qiymat)
#define xotiraoqi       EEPROM.read                // EEPROM.read(manzil)
#define xotiraqoy       EEPROM.put                 // EEPROM.put(manzil, malumot)
#define xotiraol        EEPROM.get                 // EEPROM.get(manzil, malumot)
#define xotirayankila   EEPROM.update              // update — faqat farq bolsa yoz
#define xotirahajmi     EEPROM.length              // EEPROM hajmi (bayt)

// =============================================================================
// BO'LIM 24 : STRING METODLARI (Arduino String klassi)
//             (Arduino String class methods)
// =============================================================================

#define uzunlik         length                     // .length()
#define hajm            size                       // .size()
#define bomisi          isEmpty                    // .isEmpty()
#define belgiol         charAt                     // .charAt(i)
#define indekstop       indexOf                    // .indexOf(qidirish)
#define oxirindeks      lastIndexOf                // .lastIndexOf(qidirish)
#define qism            substring                  // .substring(boshlash, tugash)
#define ulash           concat                     // .concat(x)
#define almashtir       replace                    // .replace(eski, yangi)
#define ochirat         remove                     // .remove(boshlash, soni)
#define boshqirt        trim                       // .trim()
#define kattalat        toUpperCase                // .toUpperCase()
#define kichiklat       toLowerCase                // .toLowerCase()
#define sonniga         toInt                      // .toInt()
#define haqsonniga      toFloat                    // .toFloat()
#define tengmi          equals                     // .equals(boshqa)
#define tengmikatta     equalsIgnoreCase           // .equalsIgnoreCase()
#define boshlanadi      startsWith                 // .startsWith(qism)
#define tugaydi         endsWith                   // .endsWith(qism)
#define belgimasivga    toCharArray                // .toCharArray(buf, n)
#define cmatniga        c_str                      // .c_str() — C string korsatkich
#define zahiralachiq    reserve                    // .reserve(n) — joy zahiralash

// =============================================================================
// BO'LIM 25 : C XOTIRA VA MATN FUNKSIYALARI (<string.h> / <stdlib.h>)
//             (C standard memory and string functions)
// =============================================================================

#define xotiranusxa     memcpy                     // memcpy(manzil, manba, n)
#define xotiratoldir    memset                     // memset(manzil, qiymat, n)
#define xotirasolis     memcmp                     // memcmp(a, b, n)
#define xotirakochir    memmove                    // memmove(manzil, manba, n)
#define matnnusxa       strcpy                     // strcpy(manzil, manba)
#define matnxavsiz      strncpy                    // strncpy(manzil, manba, n)
#define matnbirlashtir  strcat                     // strcat(manzil, qoshimcha)
#define matnuzunlik     strlen                     // strlen(matn)
#define matnsolis       strcmp                     // strcmp(a, b)
#define matnnsolisn     strncmp                    // strncmp(a, b, n)
#define matnqismtop     strstr                     // strstr(matn, qism)
#define matnbelgitop    strchr                     // strchr(matn, belgi)
#define matntokabold    strtok                     // strtok(matn, ajratuvchi)
#define sonmatn         itoa                       // itoa(son, buf, asos)
#define matnsonga       atoi                       // atoi(matn) -> int
#define matnuzoqsonga   strtol                     // strtol(matn, NULL, asos)
#define xotiraajrat     malloc                     // malloc(n)
#define xotirakengayt   realloc                    // realloc(ptr, yangi_hajm)
#define xotirabosha     free                       // free(ptr)

// =============================================================================
// BO'LIM 26 : SERVO KUTUBXONASI
//             (#include <Servo.h> kerak)
//
//  Namuna:  Servo motorim;
//           motorim.servoyulab(9);
//           motorim.aylantir(90);
// =============================================================================

#define servoyulab      attach                     // .attach(pin)
#define servoajrat      detach                     // .detach()
#define servoulanmi     attached                   // .attached()
#define aylantir        write                      // .write(daraja 0-180)
#define aylantirmikro   writeMicroseconds          // .writeMicroseconds(mks)
#define burchakol       read                       // .read() — joriy burchak

// =============================================================================
// BO'LIM 27 : STEPPER KUTUBXONASI
//             (#include <Stepper.h> kerak)
//
//  Namuna:  Stepper motorim(QADAM_SONI, 8, 9, 10, 11);
//           motorim.tezlikornat(60);
//           motorim.qadam(200);
// =============================================================================

#define qadam           step                       // .step(n)       — n qadam yur
#define tezlikornat     setSpeed                   // .setSpeed(rpm) — tezlik RPM

// =============================================================================
// BO'LIM 28 : TOVUSH (tone / noTone)
//             (Audio output)
// =============================================================================

#define tovush          tone                       // tone(pin, Hz) yoki tone(pin, Hz, ms)
#define jimlik          noTone                     // noTone(pin) — tovushni toshtatish

// =============================================================================
// BO'LIM 29 : UZILISH (INTERRUPT) REJIMLARI
//             (Interrupt trigger modes)
// =============================================================================

#define PASAYISHDA      FALLING                    // FALLING  — yuqoridan pastga
#define KOTARILISHDA    RISING                     // RISING   — pastdan yuqoriga
#define OZGARGANDA      CHANGE                     // CHANGE   — istalgan ozgarish
#define PASTDAUZILISH   LOW                        // LOW      — past darajada uzilish
#define YUQORIDAUZILISH HIGH                       // HIGH     — yuqori darajada (ESP32)

// =============================================================================
// BO'LIM 30 : MAXSUS ARDUINO KONSTANTALARI VA CHEGARALAR
//             (Special constants and limits)
// =============================================================================

#define ICHKILED        LED_BUILTIN                // Ichki LED pin (odatda 13)
#define LEDPIN          13                         // Ko'pchilik Arduino uchun LED pin
#define ANALOGMAX       1023                       // 10-bit ADC maksimal qiymati
#define ANALOGMIN       0                          // ADC minimal qiymati
#define PWMMAX          255                        // PWM maksimal qiymati
#define PWMMIN          0                          // PWM minimal qiymati
#define ARDUINOVER      ARDUINO                    // Arduino IDE versiyasi
#define BUTUNMAX        INT_MAX                    // int maks:  32767
#define BUTUNMIN        INT_MIN                    // int min:  -32768
#define UZUNMAX         LONG_MAX                   // long maks: 2147483647
#define UZUNMIN         LONG_MIN                   // long min: -2147483648
#define BAYTMAX         255                        // byte maks
#define SUZUVCHIMAX     3.4028235E+38              // float maks

// =============================================================================
// BO'LIM 31 : FLASH XOTIRA (RAM tejash uchun F() makrosi)
//             (Flash / PROGMEM string storage)
// =============================================================================

#define FLESH(x)        F(x)                       // F("matn") — matnni flash da saqlash
// Namuna: port.yozqator(FLESH("Salom dunyo!"));

// =============================================================================
// BO'LIM 32 : YORDAMCHI MAKROS-FUNKSIYALAR
//             (Helper macro-functions)
// =============================================================================

// ---- LED boshqaruvi ----
#define LEDYOQ(pin)             digitalWrite(pin, HIGH)
#define LEDOCHI(pin)            digitalWrite(pin, LOW)
#define LEDALMASH(pin)          digitalWrite(pin, !digitalRead(pin))

// ---- Pin holati tekshiruvi ----
#define PINYUQORIMI(pin)        (digitalRead(pin) == HIGH)
#define PINQUYIMI(pin)          (digitalRead(pin) == LOW)

// ---- Blokirovkasiz timer (millis asosida) ----
#define JORIYMS                 millis()
#define JORIYMUS                micros()
#define OTGANMS(boshvaqt)       (millis()  - (boshvaqt))
#define OTGANMUS(boshvaqt)      (micros()  - (boshvaqt))

// ---- Debug chiqarish ----
#define DBG(x)                  Serial.println(x)
#define DBGF(nom, val)          do { Serial.print(nom); Serial.print(F(": ")); Serial.println(val); } while(0)
#define DBGHEX(x)               do { Serial.print(F("0x")); Serial.println(x, HEX); } while(0)
#define DBGBIN(x)               do { Serial.print(F("0b")); Serial.println(x, BIN); } while(0)

// ---- PWM va xaritalash qisqa yozuvlari ----
#define PWMYOZ(pin, val)        analogWrite(pin, val)
#define CHEGARA(x, a, b)        constrain(x, a, b)
#define XARIT(x, a, b, c, d)   map(x, a, b, c, d)

// =============================================================================
// FOYDALANISH NAMUNASI (To'liq dastur)
// =============================================================================
//
//  #include "uzlang.h"
//
//  butun ledPin    = 13;
//  butun tugmaPin  = 2;
//  mantiqiy holatm = yolgon;
//  uzunbutun oxirivaqt = 0;
//
//  bosh boshlash() {
//      pinrejmini(ledPin,   CHIQISH);
//      pinrejmini(tugmaPin, KIRISHYUQORI);
//      port.boshla(9600);
//      port.yozqator(FLESH("UzLang v2 tayyor!"));
//  }
//
//  bosh aylana() {
//
//      // Blokirovkasiz timer — har 500ms da LED almashadi
//      agar (OTGANMS(oxirivaqt) >= 500) {
//          oxirivaqt = JORIYMS;
//          LEDALMASH(ledPin);
//      }
//
//      // Tugma bosilganmi?
//      agar (PINQUYIMI(tugmaPin)) {
//          port.yozqator(FLESH("Tugma bosildi!"));
//          kut(50);  // debounce
//      }
//
//      // switch-case namunasi
//      butun daraja = analogoqi(A0) / 256;  // 0-3
//      tanlov (daraja) {
//          holat 0:
//              analogyoz(9, PWMMIN);
//              uzib;
//          holat 1:
//              analogyoz(9, 85);
//              uzib;
//          holat 2:
//              analogyoz(9, 170);
//              uzib;
//          holat 3:
//              analogyoz(9, PWMMAX);
//              uzib;
//          asosholat:
//              uzib;
//      }
//
//      // for sikli namunasi
//      takror (butun i = 0; i < 10; i++) {
//          DBGF(FLESH("i"), i);
//      }
//  }
//
// =============================================================================

#endif // UZLANG_H

// =============================================================================
//  uzlang.h  v2.0.0  —  MIT Litsenziya  —  O'zbek tilida Arduino dasturlash
//
//  SIMVOLIK OPERATORLAR O'ZGARMAGAN (to'liq ro'yxat):
//    Arifmetik : + - * / %
//    Taqqoslash: == != < > <= >=
//    Mantiqiy  : && || !
//    Bitli     : & | ^ ~ << >>
//    Tayinlash : = += -= *= /= %= &= |= ^= <<= >>=
//    Inkrement : ++ --
//    Uchlik    : ? :
//    Kirish    : . -> [] ()
//
//  RAQAMLAR O'ZGARMAGAN:  0  1  255  3.14  0xFF  0b1010  ...
// =============================================================================
