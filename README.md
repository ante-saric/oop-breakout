# Breakout (OOP Projekt)

2D arkadna igra **Breakout** realizirana u C++-u (standard C++17) uz dosljednu primjenu objektno orijentiranih principa i grafičke biblioteke **SFML 3.1.0**.

## Autori
* Ivan Štefner
* Ante Šarić

## Ovisnosti
* **C++ prevoditelj** s podrškom za C++17 (MSVC, GCC ili Clang)
* **CMake** (verzija 3.24 ili novija)
* **Git** (potreban CMakeu za automatsko preuzimanje SFML-a prilikom prve konfiguracije)
* **SFML 3.1.0** – automatski se preuzima i statički povezuje putem CMake `FetchContent` modula (nije potrebna ručna instalacija)

## Kako pokrenuti projekt

### Prevođenje iz komandne linije (Windows i Linux)
1. Klonirajte repozitorij i uđite u direktorij projekta:
'''bash
git clone https://github.com/istfnr05/oop-breakout.git
cd oop-breakout
'''

2. Konfigurirajte projekt i preuzmite SFML (prvo pokretanje traje 1–2 minute):
'''bash
cmake -S . -B build
'''

3. Prevedite izvršnu datoteku:
'''bash
cmake --build build
'''

4. Pokrenite igru:
* **Windows:** `./build/Debug/breakout.exe` (ili `./build/breakout.exe`)
* **Linux:** `./build/breakout`

### Pokretanje putem IDE-a
* **Visual Studio / CLion / VS Code (s CMake Tools proširenjem):** Otvorite glavnu mapu projekta (`oop-breakout`), pričekajte automatsku CMake konfiguraciju i pokrenite izvršni cilj `breakout`.

## Kontrole u igri
*(Napomena: Kontrole kretanja bit će aktivne od Pitcha 2; u verziji za Pitch 1 prikazuje se statični kostur igre.)*
* **Strelice Lijevo / Desno** ili **A / D** – pomicanje palice lijevo i desno
* **Space** – lansiranje loptice
* **R** – ponovno pokretanje igre nakon pobjede ili poraza (*Game Over*)
* **Esc** – izlaz iz igre

## Rješenja za moguće probleme
* **Prva konfiguracija CMakea traje dugo ili javlja grešku mreže:** CMake tijekom naredbe `cmake -S . -B build` preuzima izvorni kod SFML-a s GitHuba. Provjerite internetsku vezu i jeste li instalirali Git na sustav.
* **Greška kod prevođenja na Linuxu (nedostaju sistemske biblioteke):** U `CMakeLists.txt` postavljeno je `SFML_USE_SYSTEM_DEPS OFF`, no ako sustav traži osnovna X11/OpenGL zaglavlja, instalirajte paket:
'''bash
sudo apt install libxrandr-dev libxcursor-dev libudev-dev libopenal-dev libflac-dev libvorbis-dev libgl1-mesa-dev
'''

* **Nedostaju DLL datoteke na Windowsima:** Projekt koristi statičko povezivanje (`BUILD_SHARED_LIBS OFF`), stoga `breakout.exe` radi samostalno bez dodatnih `.dll` datoteka.