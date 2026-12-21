# Izvještaj o korištenju AI alata

U skladu s pravilima projekta, u nastavku je pregled korištenja AI alata tijekom izrade projekta. Svi generirani prijedlozi su pregledani, razumljivi oboma članovima tima i prilagođeni zahtjevima zadatka.

## Korišteni alati
* **Google Gemini** – korišten u fazi planiranja projekta (Pitch 1).

## Dijelovi projekta u kojima je korišten AI

* **Struktura backloga (`BACKLOG.md`):** Pomoć pri razradi korisničkih priča, određivanju prioriteta i pisanju uputa za demonstraciju pojedinih funkcionalnosti.
* **Kostur arhitekture (`Game`, `Renderer`, `Paddle`, `Ball`, `Brick`, `PowerUp`, `LevelLoader`):** Pomoć pri osmišljavanju početnog kostura klasa tako da logika igre bude potpuno odvojena od prikaza (SFML-a) te postavljanje osnovne petlje iscrtavanja prozora u klasi `Renderer`.
* **B02 (Kretanje palice):** Korišten AI za generiranje logike kretanja palice s deltaTime (Paddle::move), ograničenje unutar rubova prozora te čitanje tipkovnice (A/D i strelice) u Renderer::getPaddleDirection(). U kodu označeno komentarom `// AI-generated: B02.`

