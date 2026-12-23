# №2 практикалық сабақ — UML диаграммалары

**Тақырып:** Пәндік саланы және объектілер арасындағы байланыстарды модельдеу  
Бұл файлда бес тапсырманың UML Class Diagram диаграммалары берілген. Диаграммалар GitHub-та Mermaid арқылы автоматты түрде көрсетіледі.

---

## 1. Университет — ассоциация (Association)



```mermaid
classDiagram
    class Student {
        -string aty
        -vector~Pan*~ pandar
        +Student(string a)
        +panKoshu(Pan* p)
        +pandardyKorsetu()
    }

    class Pan {
        -string atauy
        -vector~Student*~ studentter
        +Pan(string a)
        +studentKoshu(Student* s)
        +studentterdiKorsetu()
    }

    Student "*" -- "*" Pan : oqidy
```

---

## 2. Компания — агрегация (Aggregation)



```mermaid
classDiagram
    class Bolim {
        -string atauy
        -vector~Qyzmetker*~ qyzmetkerler
        +Bolim(string a)
        +qyzmetkerKoshu(Qyzmetker* q)
        +qyzmetkerShygaru(Qyzmetker* q)
        +korsetu()
    }

    class Qyzmetker {
        -string aty
        +Qyzmetker(string a)
    }

    Bolim "1" o-- "0..*" Qyzmetker : biriktiredi
```

---

## 3. Интернет-дүкен — композиция (Composition)


```mermaid
classDiagram
    class Tapsyrys {
        -vector~TapsyrysPozitsiyasy~ pozitsiyalar
        +tauarKoshu(Tauar t, int s)
        +esepteu()
        +korsetu()
    }

    class TapsyrysPozitsiyasy {
        -Tauar tauar
        -int sany
        +TapsyrysPozitsiyasy(Tauar t, int s)
        +jalpyBagasy()
    }

    class Tauar {
        -string atauy
        -double bagasy
        +Tauar(string a, double b)
    }

    Tapsyrys "1" *-- "1..*" TapsyrysPozitsiyasy : quramynda
    TapsyrysPozitsiyasy "*" --> "1" Tauar : tauardy korsетedi
```

---

## 4. Көлік жүйесі — мұрагерлік (Inheritance)


```mermaid
classDiagram
    class Kolik {
        -string markasy
        -int jyldamdygy
        +Kolik(string m, int j)
        +aqparatKorsetu()
    }

    class ZhenilKolik {
        -int esikSany
        +ZhenilKolik(string m, int j, int e)
        +korsetu()
    }

    class Avtobus {
        -int orynSany
        +Avtobus(string m, int j, int o)
        +korsetu()
    }

    class JukKoligi {
        -int jukKoterimdiligi
        +JukKoligi(string m, int j, int k)
        +korsetu()
    }

    Kolik <|-- ZhenilKolik
    Kolik <|-- Avtobus
    Kolik <|-- JukKoligi
```

---

## 5. Брондау сервисі — тәуелділік (Dependency)


```mermaid
classDiagram
    class BronServisi {
        +qonaqUiBron(HabarlamaServisi& habarlama)
    }

    class HabarlamaServisi {
        +habarlamaJiberu(string habar)
    }

    BronServisi ..> HabarlamaServisi : paidalanady
```

---

## UML байланыстарының белгілері

| Байланыс | UML белгісі | Мағынасы |
|---|---|---|
| Ассоциация | `--` | Кластар өзара байланысады |
| Агрегация | `o--` | Бүтін мен бөлік; бөлік жеке өмір сүре алады |
| Композиция | `*--` | Бөлік бүтінге тәуелді |
| Мұрагерлік | `<|--` | Туынды класс базалық кластан мұра алады |
| Тәуелділік | `..>` | Бір класс екінші класты уақытша пайдаланады |

**Ескерту:** Диаграммаларда көрсетілген класс атаулары мен әдістері C++ кодындағы атаулармен сәйкестендірілуі керек.
