# Obrazce

Odevzdávejte jeden soubor s příponou .c. Úlohy odevzdané v archivu .rar nebo s jinou příponou nebudou akceptovány.

Na úloze pracujte samostatně. Pokud zjistíme, že jste nepracovali na úloze samostatně nebo že jste odevzdali duplikované či velmi podobné řešení jako někdo jiný, tak budete vyloučeni z předmětu. (-100 bodů). Je zakázáno sdílet své řešení s ostatními, opisovat od ostatních, nechat si od ostatních diktovat kód a používat AI nástroje (ChatGPT, Claude Code atd.) na generování kódu.

Proč zakazujeme použití AI pro psaní kódu?
Vaším úkolem bude vytvořit program, který bude umět vypisovat různé geometrické tvary na výstup. Při spuštění program načte ze standardního vstupu (z terminálu) tři čísla (obrazec, A a B). V závislosti na hodnotě čísla obrazec poté program vykreslí daný geometrický tvar, jehož tvar bude ovlivněn hodnotami parametrů A a B.

Pokud byste měli k úloze jakékoliv dotazy, napište prosím na Discord do místnosti UPR, rádi vše vysvětlíme.

Načítání vstupu
Pro načtení tří čísel můžete využít tuto šablonu:

#include <stdio.h>

int main() {
    int obrazec = 0;
    int a = 0;
    int b = 0;

    scanf("%d%d%d", &obrazec, &a, &b);

    // Zde můžete pracovat s proměnnými `obrazec`, `a`, `b`, které byly načteny ze vstupu programu

    return 0;
}
Po spuštění programu můžete zadat vstup (tři čísla oddělená mezerou) v terminálu:

$ ./program
0 3 3
Případně můžete vstup programu uložit do souboru, a poté si tento soubor takzvaně přesměrovat na vstup programu. Pokud byste si např. text 0 3 3 uložili do souboru s názvem test-square.in, tak tento soubor můžete přesměrovat na vstup programu takto:
$ ./program < test-square.in
Typy obrazců
Níže naleznete seznam obrazců, které by měl Váš program podporovat.

(0.5b) Pokud má obrazec hodnotu 0, program by měl vypsat obdélník s šířkou A a výškou B.

Ukázkový výstup pro vstup 0 3 5:

xxx
xxx
xxx
xxx
xxx
(0.3b) Pokud má obrazec hodnotu 1, vykreslete "dutý" obdélník s šířkou A a výškou B. Dutý obdélník obsahuje znaky x po svém obvodu, ale uvnitř je prázdný (vypište znak mezery ).

Ukázkový výstup pro vstup 1 4 5:

xxxx
x  x
x  x
x  x
xxxx
(0.5b) Pokud má obrazec hodnotu 2, vykreslete obdélník s šířkou A a výškou B, který bude mít uprostřed (mimo svůj obvod) čísla se vzrůstající hodnotou. Hodnota čísla bude začínat na nule, a bude vždy růst o jedničku po řádcích (tj. nejprve směrem doprava, poté směrem dolů). Vypisové číslo nikdy nesmí přesáhnout hodnotu 9 (jinak by bylo moc široké), místo toho by mělo "přetéct" zpět na začátek, tj. místo 10 se vykreslí 0, místo 11 se vykreslí 1 atd.

Ukázkový výstup pro vstup 2 6 7:

xxxxxx
x0123x
x4567x
x8901x
x2345x
x6789x
xxxxxx
(0.2b) Pokud má obrazec hodnotu 3, vykreslete diagonálu, která bude mířit doprava dolů, a bude obsahovat A bodů (hodnotu B zde ignorujte).

Ukázkový výstup pro vstup 3 6 0:

x
 x
  x
   x
    x
     x
(0.2b) Pokud má obrazec hodnotu 4, vykreslete diagonálu, která bude mířit doleva dolů, a bude obsahovat A bodů (hodnotu B zde ignorujte).

Ukázkový výstup pro vstup 4 5 0:

    x
   x
  x
 x
x
(0.5b) Pokud má obrazec hodnotu 5, vykreslete trojúhelník, který bude mít A bodů na výšku (hodnotu B zde ignorujte). Můžete předpokládat, že hodnota A bude vždy lichá.

Ukázkový výstup pro vstup 5 5 0:

    x
   x x
  x   x
 x     x
xxxxxxxxx
(0.3b) Pokud má obrazec hodnotu 6, vykreslete písmeno T, které bude A bodů široké a B bodů vysoké. Můžete předpokládat, že hodnota A bude vždy lichá.

Ukázkový výstup pro vstup 6 5 4:

xxxxx
  x
  x
  x
(0.5b) Pokud má obrazec hodnotu 7, vykreslete písmeno P, které bude A bodů široké a B bodů vysoké. Můžete předpokládat, že hodnota B bude vždy lichá.

Ukázkový výstup pro vstup 7 5 5:

xxxxx
x   x
xxxxx
x   
x
(Bonusové zadání za +1 bod) Pokud má obrazec hodnotu 9, vykreslete obdélník s šířkou A a výškou B, který bude mít uprostřed (mimo svůj obvod) čísla se vzrůstající hodnotou. Narozdíl od obrazce 2 se zde ale čísla budou zvyšovat po sloupcích, ne po řádcích.

Ukázkový výstup pro vstup 9 5 6:

xxxxx
x048x
x159x
x260x
x371x
xxxxx
Pokud má obrazec jakoukoliv jinou hodnotu, vypište řádek Neznamy obrazec a ukončete prorgam.
Obecné poznámky
Pro tisk znaků a odřádkování na výstup použijte printf:
printf("x");  // výpis jednoho znaku
printf("\n"); // výpis odřádkování
Pro výpis tvarů použijte cykly a podmínky, smyslem úlohy není "natvrdo" vypsat konkrétní tvar, ale napsat kód, který umí tvar vypsat obecně, v závislosti na hodnotě vstupních parametrů A/B.
Můžete předpokládat, že vstup programu bude vždy v daném formátu tří čísel oddělených mezerou, kromě neplatného čísla obrazce (viz výše) nemusíte v programu řešit neplatný vstup.
Můžete předpokládat, že všechna zadaná čísla budou nezáporná.
Nápověda: při programování obrazců si uvědomte, že na výstup programu umíme kreslit pouze po řádcích. Musíte tedy v cyklu postupně procházet jednotlivé řádky, v každém řádku procházet jednotlivé sloupce, a v závislosti na pozici daného řádku a sloupce vykreslit x, mezeru nebo číslici.

Testy
Po nahrání svého řešení do Kelvina se spustí automatické testy, které zkontrolují, jestli Váš program vrací správné výstupy na odpovídající vstupy. Obsahy testů si můžete prohlédnout v záložce Tests, kde si také všechny testy můžete stáhnout pomocí tlačítka Download all tests vpravo nahoře.

Přesměrování vstupu
Abyste nemuseli neustále ručně zadávat čísla z klávesnice při testování programu, můžete data na vstup programu přesměrovat ze souboru:

# překlad programu
gcc -g -fsanitize=address main.c -o program

# spuštění souboru, přesměrování souboru 01.stdin na vstup programu
./program < 01.stdin
Kontrola paměťových chyb
Při překladu používejte Address sanitizer nebo Valgrind, abyste mohli rychle odhalit (téměř nevyhnutelné) paměťové chyby.