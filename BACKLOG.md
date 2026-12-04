# Breakout - Backlog projekta

Breakout je 2D arkadna igra u kojoj igrač upravlja palicom na dnu ekrana i odbija lopticu kako bi razbio sve cigle na razini. Igra uključuje više vrsta cigli (obične, čvrste i neuništive), padajuće power-upove koji mijenjaju mehaniku igre, sustav bodova i života, zvučne efekte te učitavanje razina iz tekstualnih datoteka.

## Popis funkcionalnosti

### B01: Kostur projekta i iscrtavanje osnovnih elemenata
* **Prioritet:** 1
* **Procjena:** S
* **Status:** u izradi
* **Kako demonstrirati:** Pokrenuti aplikaciju prevedenu CMakeom; otvara se prozor veličine 800x600 u kojem su iscrtani palica, loptica te mreža običnih i čvrstih cigli.
* **Bilješke:** Postavljen CMake s SFML 3.1.0, odvojena logika (`Game`, `Paddle`, `Ball`, `Brick`, `LevelLoader`) od prikaza (`Renderer`).

### B02: Kretanje palice i ograničenje unutar ekrana
* **Prioritet:** 2
* **Procjena:** S
* **Status:** nije počelo
* **Kako demonstrirati:** Pokrenuti igru i držati strelice lijevo/desno ili tipke A/D; palica se pomiče horizontalno ovisno o proteklom vremenu (`deltaTime`) i zaustavlja točno na lijevom i desnom rubu prozora.
* **Bilješke:** Dodavanje metode `update(float dt)` u klasu `Paddle` i čitanje unosa tipkovnice u `Renderer`.

### B03: Fizika kretanja loptice i odbijanje od zidova i palice
* **Prioritet:** 3
* **Procjena:** M
* **Status:** nije počelo
* **Kako demonstrirati:** Pritisnuti tipku Space za lansiranje loptice; loptica se odbija od lijevog, desnog i gornjeg ruba ekrana te mijenja kut odbijanja ovisno o tome je li pogodila sredinu ili rubove palice.
* **Bilješke:** Detekcija sudara krug-pravokutnik (AABB) između `Ball` i `Paddle`.

### B04: Sudar loptice s osnovnim ciglama i sustav bodova
* **Prioritet:** 4
* **Procjena:** M
* **Status:** nije počelo
* **Kako demonstrirati:** Usmjeriti lopticu prema narančastim ciglama; pri udarcu cigla nestaje s ekrana, loptica se odbija u suprotnom smjeru, a rezultat igrača se povećava za 100 bodova.
* **Bilješke:** Polimorfni poziv `brick->onHit()` unutar klase `Game`.

### B05: Sustav života i stanja igre (Game Over i Pobjeda)
* **Prioritet:** 5
* **Procjena:** S
* **Status:** nije počelo
* **Kako demonstrirati:** Pustiti da loptica prođe ispod palice 3 puta; broj života pada na 0 i ispisuje se poruka "Game Over" s mogućnošću ponovnog pokretanja pritiskom na tipku R. Uništavanjem svih cigli prikazuje se ekran pobjede.
* **Bilješke:** Upravljanje stanjima igre (`Menu`, `Playing`, `GameOver`, `Victory`) i prikaz teksta u `Renderer`.

### B06: Napredne vrste cigli (čvrsta i neuništiva cigla)
* **Prioritet:** 6
* **Procjena:** M
* **Status:** nije počelo
* **Kako demonstrirati:** Pogoditi crvenu čvrstu ciglu prvi put – cigla ostaje na ekranu i mijenja nijansu boje; drugim pogotkom se uništava. Pogoditi sivu neuništivu ciglu – loptica se odbija, a cigla ostaje netaknuta i ne računa se u uvjet za pobjedu.
* **Bilješke:** Klase `DurableBrick` i `UnbreakableBrick` nasljeđuju apstraktnu klasu `Brick`.

### B07: Učitavanje razina iz tekstualnih datoteka
* **Prioritet:** 7
* **Procjena:** M
* **Status:** nije počelo
* **Kako demonstrirati:** Urediti znakove u datoteci `assets/level1.txt` (npr. `1` za običnu, `2` za čvrstu, `X` za neuništivu ciglu) i pokrenuti igru; raspored cigli na ekranu odgovara datoteci, a nakon prelaska prve razine automatski se učitava `level2.txt`.
* **Bilješke:** Klasa `LevelLoader` parsira datoteku uz obradu iznimki (`std::runtime_error`) ako datoteka ne postoji.

### B08: Sustav Power-upova
* **Prioritet:** 8
* **Procjena:** L
* **Status:** nije počelo
* **Kako demonstrirati:** Razbiti ciglu koja ispušta power-up; kapsula pada prema dnu ekrana i hvatanjem palicom aktivira se efekt (šira palica, sporija loptica ili dodatni život) na 10 sekundi.
* **Bilješke:** Polimorfna hijerarhija `PowerUp` (`ExpandPaddlePowerUp`, `SlowBallPowerUp`, `ExtraLifePowerUp`).

### B09: Zvučni efekti i RAII upravljanje resursima
* **Prioritet:** 9
* **Procjena:** M
* **Status:** nije počelo
* **Kako demonstrirati:** Pokrenuti igru i udariti lopticom u palicu, ciglu te izgubiti život; reproduciraju se odgovarajući zvučni efekti bez curenja memorije pri zatvaranju programa.
* **Bilješke:** Klasa `SoundManager` koristi RAII za učitavanje i oslobađanje `sf::SoundBuffer` i `sf::Sound` objekata.