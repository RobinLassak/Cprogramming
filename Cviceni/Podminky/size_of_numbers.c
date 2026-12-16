// Zadejte tři čísla, počítač zjistí, které je největší a které nejmenší.

#include <stdio.h>

// Funkce pro zjisteni nejvetsiho a nejmensiho cisla a jejich vypsani
void SizeOfNumber (int num1, int num2, int num3) {
    int highest = 0;
    int lowest = 0;
    if (num1 != num2 && num2 != num3 && num1 != num3) {
        if (num1 > num2 && num1 > num3) {
            highest = num1;
            if (num2 > num3) {
                lowest = num3;
            } else if (num2 < num3)
            {
                lowest = num2;
            }
        
        } else if (num2 > num1 && num2 > num3)
        {
            highest = num2;
            if (num1 > num3) {
                lowest = num3;
            } else if (num1 < num3)
            {
                lowest = num1;
            }
        } else if (num3 > num1 && num3 > num2)
        {
            highest = num3;
            if (num2 > num1) {
                lowest = num1;
            } else if (num2 < num1)
            {
                lowest = num2;
            }
        }
    } else if (num1 == num2)
    {
        if (num3 > num1) {
            highest = num3;
            lowest = num1;
        } else if (num3 < num1)
        {
            highest = num1;
            lowest = num3;
        }
        
    } else if (num1 == num3)
    {
        if (num2 > num1) {
            highest = num2;
            lowest = num1;
        } else if (num2 < num1)
        {
            highest = num1;
            lowest = num2;
        }
    } else if (num2 == num3)
    {
        if (num1 > num3) {
            highest = num1;
            lowest = num3;
        } else if (num1 < num3)
        {
            highest = num3;
            lowest = num1;
        }
    } else {
        highest = num1;
        lowest = num1;
    }

    if (highest != lowest) {
        printf("Nejvetsi cislo: %d\n", highest);
        printf("Nejmensi cislo: %d\n", lowest);
    } else {
        printf("Vsechna cisla jsou si rovna.\n");
    }    
}

// Hlavni cast programu
int main() {
    int x = 0;
    int y = 0;
    int z = 0;

    printf("Zadejte tri libovolna cela cisla: ");
    scanf("%d %d %d", &x, &y, &z);

    SizeOfNumber(x, y, z);
    
    return 0;
}