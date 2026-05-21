# RentalManagementSystem - Proiect POO

## Descriere proiect

Acest proiect reprezinta un sistem simplu de gestiune a proprietatilor de inchiriat, realizat in limbajul C++. Ideea proiectului a fost sa fac o aplicatie usoara de utilizat si sa aplic conceptele invatate la laborator si curs. Ideea proiectului a fost crearea unei aplicatii de tip consola prin care utilizatorul poate adauga si afisa diferite tipuri de proprietati. Proiectul foloseste concepte importante din Programarea Orientata pe Obiect si a fost dezvoltat pornind de la proiectele anterioare realizate in cadrul laboratorului.

Aplicatia permite gestionarea mai multor tipuri de proprietati precum apartamente, case si vile. Fiecare tip de proprietate are caracteristici specifice, iar afisarea informatiilor se face prin functii virtuale.

Programul are un meniu simplu si usor de utilizat. Utilizatorul poate adauga proprietati noi si poate afisa lista proprietatilor existente.

---

# Functionalitati principale

Adaugarea unei proprietati noi
Afisarea proprietatilor existente
Utilizarea mostenirii intre clase
Utilizarea functiilor virtuale
Folosirea pointerilor si a containerului vector
Implementarea unui design pattern de tip Factory

---

# Structura proiectului

Proiectul este impartit in mai multe fisiere `.h` si `.cpp` pentru o organizare mai clara a codului.

Clasele principale sunt:

Property
Apartament
Casa
Villa
Client
RentalSystem
PropertyFactory

Clasa `Property` reprezinta clasa de baza pentru toate tipurile de proprietati. Din aceasta clasa deriva clasele `Apartament`, `Casa` si `Villa`.

Clasa `RentalSystem` gestioneaza lista proprietatilor folosind un vector de pointeri.

Clasa `PropertyFactory` implementeaza design pattern-ul Factory si este responsabila pentru crearea obiectelor.

---

# Concepte OOP utilizate

## 1. Mostenire (Inheritance)

Mostenirea a fost folosita pentru a crea mai multe tipuri de proprietati pornind de la o clasa comuna.

De exemplu:

Property
Apartament
Casa
Villa

Aceasta abordare permite reutilizarea codului si organizarea mai buna a aplicatiei.

---

## 2. Polimorfism (Polymorphism)

Polimorfismul a fost realizat prin functii virtuale.
Fiecare clasa derivata implementeaza propria versiune a functiei `afisare  ()`.
Astfel, programul poate afisa diferite tipuri de proprietati folosind pointeri catre clasa de baza.

---

## 3. Incapsulare (Encapsulation)

Datele membrilor sunt protejate folosind `private` si `protected`.
Astfel, accesul direct la date este limitat si codul devine mai sigur si mai organizat.

---

## 4. Constructori si Destructor

Fiecare clasa contine constructori pentru initializarea obiectelor.
Clasa de baza contine un destructor virtual pentru a permite eliberarea corecta a memoriei.

---

## 5. STL Vector

Pentru stocarea proprietatilor am utilizat `vector<Property*>`.
Acest lucru permite gestionarea dinamica a obiectelor si parcurgerea usoara a listei de proprietati.

---

# Design Pattern utilizat

## Factory Pattern

In cadrul proiectului am implementat design pattern-ul Factory.

Acest pattern este folosit pentru crearea obiectelor fara a specifica direct tipul exact al obiectului in codul principal.
Pentru acest lucru am creat clasa `PropertyFactory`.
Aceasta clasa contine functia:
Acest pattern nu a fost prezentat in detaliu la curs, motiv pentru care a fost ales pentru proiect.

```cpp
createProperty()
```

Functia creeaza obiecte de tip:
Apartament
Casa
Villa

in functie de optiunea aleasa de utilizator.
Avantajele acestui design pattern sunt:
cod mai organizat
separarea logicii de creare a obiectelor
extinderea mai usoara a proiectului
reducerea repetarii codului
Acest pattern nu a fost prezentat in detaliu la curs, motiv pentru care a fost ales pentru proiect.

---

## Singleton Pattern

In proiect am folosit si Singleton Pattern prin clasa Config.
Acest pattern permite existenta unui singur obiect in program.
Clasa Config foloseste functia getInstance() pentru a returna aceeasi instanta pe durata executiei programului.
Am ales acest pattern pentru a intelege mai bine design pattern-urile in C++.

---

# Modul de functionare al programului

La pornirea programului apare un meniu:

```text
1. Adauga proprietate
2. Afiseaza proprietati
0. Iesire
```

Utilizatorul poate adauga o proprietate noua alegand tipul acesteia.
Datele introduse sunt:
oras
pret
suprafata
Programul creeaza obiectul folosind `PropertyFactory` si il adauga in sistem.
Optiunea de afisare parcurge vectorul de proprietati si afiseaza fiecare obiect folosind functia virtuala `afisare()`.

---

# Diferente fata de proiectele anterioare

Comparativ cu proiectele anterioare, in acest proiect am incercat sa organizez mai bine codul si sa folosesc mai multe concepte OOP. Unele parti au fost mai dificile la inceput, mai ales partea cu fisierele separate si pointerii.

Am adaugat:
un meniu mai clar
separarea claselor in fisiere `.h` si `.cpp`
utilizarea functiilor virtuale
folosirea unui vector de pointeri
implementarea design pattern-ului Factory
De asemenea, am imbunatatit structura proiectului pentru a fi mai usor de extins in viitor.

---

# Probleme intampinate

In timpul realizarii proiectului am avut unele dificultati legate de organizarea fisierelor si de includerea headerelor.
Pe sistemul Linux au aparut erori legate de diferentele dintre litere mari si mici in numele fisierelor.
De asemenea, am avut probleme la gestionarea pointerilor si la organizarea claselor in fisiere separate.
Aceste probleme m-au ajutat sa inteleg mai bine modul de functionare al proiectelor C++.

---

# Template utilizat

In proiect am folosit o clasa template numita Box<T>.
Aceasta clasa poate lucra cu mai multe tipuri de date.
Am folosit:
Box<int>
Box<double>
De asemenea, am folosit si o functie template numita maximum<T>().
Functia poate compara valori de tipuri diferite.
Exemple:
maximum<int>()
maximum<double>()

---

# Ce am invatat

Prin realizarea acestui proiect am invatat:
cum se organizeaza un proiect mai mare in C++
cum functioneaza mostenirea si polimorfismul
utilizarea functiilor virtuale
lucrul cu pointeri
utilizarea STL vector
implementarea unui design pattern
organizarea codului in fisiere `.h` si `.cpp`
Consider ca acest proiect m-a ajutat sa inteleg mai bine conceptele Programarii Orientate pe Obiect.

---

# Posibile imbunatatiri

In viitor, proiectul ar putea fi extins prin:
salvarea datelor in fisiere
adaugarea unui sistem de clienti complet
cautarea proprietatilor dupa oras sau pret
inchirierea efectiva a unei proprietati
interfata grafica
validarea datelor introduse de utilizator

---

# Concluzie

Proiectul realizat respecta cerintele principale ale temei POO si demonstreaza utilizarea conceptelor importante din Programarea Orientata pe Obiect.
Aplicatia functioneaza corect si permite gestionarea simpla a proprietatilor.
Implementarea design pattern-ului Factory a contribuit la organizarea mai buna a codului si la separarea logicii de creare a obiectelor.
Consider ca acest proiect este bun pentru intelegerea conceptelor OOP in C++ si m-a ajutat sa inteleg mai bine cum functioneaza clasele si mostenirea.

---

# Bibliografie

Curs Programare Orientata pe Obiect
Materiale laborator POO
Materiale seminar POO.
