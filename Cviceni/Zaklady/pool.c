// Sestavte program, který se zeptá na průměr vašeho kruhového bazénu a 
// poté na jeho výšku (obojí v metrech). Poté zobrazí, 
// kolik tun vody se do něj vejde (1 m3 vody = 1 tuna). (program Doc. Homoly)

#include <stdio.h>
#include <math.h> 

// Funkce pro vypocet objemu bazenu
float PoolVolume (float diameter, float height) {
    float radius = diameter / 2;
    float result = M_PI * radius * radius * height;
    return result;
}

// Funkce pro vypis objemu
void ReportVolume (float volume) {
    printf("Do bazenu se vejde %.1f tun vody.\n", volume);
}

// Hlavni funkce programu
int main() {
    float d = 0;
    float depth = 0;
    float result = 0;

    printf("Zadejte prumer a vysku vaseho bazenu (oboji v metrech): ");
    scanf("%f %f", &d, &depth);

    result = PoolVolume(d, depth);
    ReportVolume(result);
    
    return 0;
}