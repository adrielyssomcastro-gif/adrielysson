#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
        
    // Declaração das variáveis da primeira carta
    int populacao1, pontos_turisticos1;
    float area1, pib1;

    // Declaração das variáveis da segunda carta
    int populacao2, pontos_turisticos2;
    float area2, pib2;

    // Entrada de dados da primeira carta
    printf("Carta 1\n");
    printf("Populacao: ");
    scanf("%d", &populacao1);
    printf("Área: ");
    scanf("%f", &area1);
    printf("PIB: ");
    scanf("%f", &pib1);
    printf("Número de pontos turisticos: ");
    scanf("%d", &pontos_turisticos1);

    // Entrada de dados da segunda carta
    printf("\nCarta 2\n");
    printf("Populacao: ");
    scanf("%d", &populacao2);
    printf("Área: ");
    scanf("%f", &area2);
    printf("PIB: ");
    scanf("%f", &pib2);
    printf("Número de pontos turisticos: ");
    scanf("%d", &pontos_turisticos2);

    // Saída de dados da primeira carta
    printf("\n--- DADOS DA CARTA 1 ---\n");
    printf("Populacao: %d\n", populacao1);
    printf("Área: %.2f\n", area1);
    printf("PIB: %.2f\n", pib1);
    printf("Pontos turisticos: %d\n", pontos_turisticos1);

    // Saída de dados da segunda carta
    printf("\n--- DADOS DA CARTA 2 ---\n");
    printf("Populacao: %d\n", populacao2);
    printf("Área: %.2f\n", area2);
    printf("PIB: %.2f\n", pib2);
    printf("Pontos turisticos: %d\n", pontos_turisticos2);

    return 0;
}
