# Bankomat

Odevzdávejte jeden soubor s příponou .c. Úlohy odevzdané v archivu .rar nebo s jinou příponou nebudou akceptovány.

Na úloze pracujte samostatně. Pokud zjistíme, že jste nepracovali na úloze samostatně nebo že jste odevzdali duplikované či velmi podobné řešení jako někdo jiný, tak budete vyloučeni z předmětu. (-100 bodů). Je zakázáno sdílet své řešení s ostatními, opisovat od ostatních, nechat si od ostatních diktovat kód a používat AI nástroje (ChatGPT, Claude Code atd.) na generování kódu.

Proč zakazujeme použití AI pro psaní kódu?
Vytvořte program, který bude "rozměňovat" peníze. Vyjděte z následující šablony, kterou si zkopírujte do souboru, např. main.c:

#include <stdio.h>

int main() {
  int castka = 0;
  scanf("%d", &castka);

  // Pod tento řádek pište svůj kód

  return 0;
}

Na začátku programu (ve funkci main) je vytvořená celočíselná proměnná, do které program načte číselnou částku ze vstupu. Co přesně dělá řádek s #include a scanf si vysvětlíme později. Prozatím Vám stačí vědět, že tento kód do proměnné hodnota načte číslo ze vstupu (vstup zadáte z klávesnice po spuštění programu).

Nemusíte řešit kontrolu vstupu, tj. Váš program může předpokládat, že na vstupu bude vždy korektně zadáno celé číslo.

Rozšiřte program tak, aby načtenou částku rozměnil na jednotlivé bankovky. Program spočítá, jaký je nejmenší počet českých bankovek pro rozměnění dané částky, a poté vypíše potřebný počet pro každý typ bankovky (5000, 2000, 1000 atd.). U rozměňované hodnoty ignorujte jednotky a desítky korun. Jinak řečeno, počítejte s danou částkou, jako by byla zaokrouhlená dolů na stovky.

Nápověda: podívejte se do tabulky aritmetických operátorů jazyka C a zamyslete se nad tím, které operace by se vám pro tento výpočet mohly hodit. Jakou matematickou operací zjistíte, kolik bankovek potřebuji na dosažení nějaké částky, a jakou operaci potřebujete na zjištění, kolik poté z částky zbude?

Příklad výstupu programu pro částku 9420:

Bankovka 5000: 1x
Bankovka 2000: 2x
Bankovka 1000: 0x
Bankovka 500: 0x
Bankovka 200: 2x
Bankovka 100: 0x
Příklad výstupu programu pro částku 8600:

Bankovka 5000: 1x
Bankovka 2000: 1x
Bankovka 1000: 1x
Bankovka 500: 1x
Bankovka 200: 0x
Bankovka 100: 1x
Příklad výstupu programu pro částku 250:

Bankovka 5000: 0x
Bankovka 2000: 0x
Bankovka 1000: 0x
Bankovka 500: 0x
Bankovka 200: 1x
Bankovka 100: 0x
Nejprve si zkuste program přeložit a spustit. V termínálu spusťte:

gcc main.c -omain
./main
Po napsání řádku příkaz potvrďte klávesou Enter. První řádek program přeloží, druhý jej spustí. Po spuštění zadejte jedno číslo a opět stiskněte Enter. Po každé úpravě programu jej musíte před spuštěním opět přeložit.

Testy
Po nahrání svého řešení do Kelvina se spustí automatické testy, které zkontrolují, jestli Váš program vrací správné výstupy na odpovídající vstupy. Obsahy testů si můžete prohlédnout v záložce Tests, kde si také všechny testy můžete stáhnout pomocí tlačítka Download all tests vpravo nahoře.

Přesměrování vstupu
Abyste nemuseli neustále ručně zadávat čísla z klávesnice při testování programu, můžete data na vstup programu přesměrovat ze souboru:

# Překlad programu
$ gcc main.c -o main

# Spuštění souboru, přesměrování souboru 01.stdin na vstup programu
./main < 01.stdin