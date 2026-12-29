Termíny, bodování a další informace o projektech naleznete zde. Vyberte si jedno z následujících dvou zadání projektu (klikněte na zadání pro jeho zobrazení). Do 31. 10. 2026 musíte svému cvičícímu nahlásit, které ze dvou zadání jste si zvolili!

League of Legends statistiky
Napište program, který bude počítat statistiky hráčů hry League of Legends (LoL) podle záznamů LoL her. Tyto statistiky budou vypsány ve formě nějakého grafického výstupu (HTML stránka, SVG graf, …).

Vstup programu
Program bude povinně akceptovat tři argumenty z příkazové řádky. Argumenty budou vždy zadány v následujícím pořadí:

Cesta k souboru se záznamy LoL her.
Cesta k souboru s přezdívkami hráčů.
Cesta k výstupnímu souboru, do kterého budou zapsány statistiky vypočítané programem.
Pokud program neobdrží dostatek vstupních argumentů, tak vypíše chybovou hlášku a ukončí se s chybovým kódem 1.

Poznámka: pokud budete zápasit s načítáním vstupů příkazového řádku, tak si klidně nejprve vstupy programu zadejte "natvrdo" ve funkci main, a k načítání vstupů z příkazové řádky se vraťte později, ať se na tom zbytečně nezaseknete.

Načtení dat
Nejprve načtěte obsah souboru se záznamy her. V souboru bude několik záznamů o jednotlivých LoL hrách, které proběhly po sobě ve stejném pořadí, v jakém jsou v souboru. Každý záznam jedné hry bude mít následující strukturu:

Na prvním řádku záznamu musí být řetězec match.
Na druhém řádku budou ID hráčů, kteří hráli za červený tým (počet hráčů musí být 3).
Jednotlivá ID budou oddělená čárkou.
Na dalším řádku budou postupně hodnoty zabití (K), asistencí (A) a smrtí (D) pro každého hráče.
Tyto tři hodnoty budou odděleny středníkem, hodnoty pro jednotlivé hráče budou odděleny čárkou.
Na dalších dvou řádcích budou obdobné informace pro modrý tým.
Na posledním řádku záznamu bude výsledek záznamu (hry). - Pokud zde bude řetězec red, tak vyhrál červený tým. - Pokud zde bude řetězec blue, tak vyhrál modrý tým.
Ukázkový obsah souboru se záznamy:

match
1,2,3
10;3;2,8;2;0,2;5;4
8,4,9
1;4;10,5;1;2,0;2;8
red
match
2,1,8
5;2;4,8;4;4,4;4;3
13,22,10
4;4;10,5;1;4,2;2;3
blue
Dále načtěte soubor s přezdívkami hráčů. Na každém řádku souboru bude dvojice oddělená čárkou. Prvním členem dvojice bude ID hráče a druhým členem jeho přezdívka.

Ukázkový obsah souboru s názvy hráčů:

1,darksider
2,yasuo4life
4,heimerdanger
Obsah souboru použijte pro spárování ID hráčů s jejich přezdívkou při výpisu statistiky.

Pokud vstupní data v jakémkoliv ze vstupních souborů nebudou odpovídat zadanému formátu, vypište chybu a ukončete program. Stejně tak zkontrolujte, jestli vstupní data dávají smysl (i kdyby byla ve správném formátu). Například nedává smysl, aby v rámci jednoho zápasu hrál hráč se stejným ID za více LoL postav. Chybou je dále například i to, pokud by ID hráče v záznamu hry chybělo v seznamu přezdívek.

Příklady nevalidních vstupů
Vstupní soubory pro váš program si vytvořte ručně, můžete také využít ukázkové vstupy výše.

Výpočet statistik
Jakmile načtete informace o jednotlivých zápasech a jeho hráčích, vypočtěte nějaké zajímavé statistiky, a vypište je např. ve formě HTML stránky do výstupního souboru (viz níže).

Ve výstupu se musí objevit základní statistika (např. ve formě tabulky) pro každého hráče:

Kolik má killů, asistencí a smrtí
Kolik zápasů hrál
Kolikrát vyhrál a kolikrát prohrál
Kolikrát hrál za dané barvy týmu
Dále spočítejte alespoň tři navazující statistiky, které si vymyslíte. Může to být např.:

Poměr zabití a smrtí pro jednotlivé hráče
Seznam N hráčů s nejvíce killy
Seznam N hráčů s nejvíce výhrami
Nejčastější spoluhráč pro každého hráče
SVG graf s celkovým počtem killů po jednotlivých zápasech (osa X = pořadí zápasu, osa Y = počet killů)
Při výpisu statistik hráčů nevypisujte jejich ID, ale jejich přezdívku! Tu musíte zjistit ze souboru s přezdívkami, podle ID daného hráče.

Výpočet ELO ratingu
Zápis výsledku
Vytvořte výstupní soubor, který bude obsahovat vypočtené statistiky jednotlivých hráčů. Formát výstupu je na vás, ale ideální by bylo využít HTML stránku s tabulkami a SVG grafem. Na podobě výstupu se dopředu domluvte se svým cvičícím.

Příklad použití
$ ./lol-stats matches.txt players.txt output.html
Poznámky k řešení
Ošetřte v programu chyby, které můžou nastat, např. špatné vstupní parametry. V případě chyby vypište chybovou hlášku a ukončete program s chybovým kódem 1.
Projekt rozumně rozdělte do více .c/.h souborů a vytvořte k němu bash skript, Makefile nebo CMakeLists.txt soubor, aby šel projekt přeložit i na jiném počítači (viz automatizace překladu).
Vytvořte jednoduchý README soubor, který bude popisovat, jak program funguje a jak ho přeložit.
Při vývoji používejte Address sanitizer a/nebo Valgrind! Velmi vám to usnadní detekci paměťových chyb. Odevzdaný program nesmí při použití Address sanitizeru ani Valgrindu vyvolat žádné paměťové chyby.
Konzultace a odevzdávání
Případné nejasnosti v zadání a Vaše řešení průběžně konzultujte se svým cvičícím nebo s Jakubem Beránkem na Discordu (Kobzol), abyste předešli případným nedorozuměním v interpretaci výsledku.
Řešení průběžně nahrávejte do systému Kelvin.
Do Kelvina nahrávejte pouze soubory, které jsou potřebné k překladu! Tedy zejména hlavičkové a zdrojové soubory, skripty k přeložení programu, případně nějaké obrázky či zvuky u SDL her. Nenahrávejte do Kelvina binární soubory ani žádné další zbytečné soubory.
Na projektu pracujte samostatně. Pokud budete opisovat od spolužáků, stáhnete si hotové řešení z internetu nebo si necháte projekt někým vytvořit a nebudete ho schopni obhájit osobně s cvičícím, tak budete vyloučeni z předmětu.