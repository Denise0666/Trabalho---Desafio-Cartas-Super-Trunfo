#include <stdio.h>

int main() {
    char codigo1[4], codigo2[4];
    unsigned long int populacao1, populacao2;
    float area1, area2, pib1, pib2;
    int pontos1, pontos2;
    float densidade1, densidade2, pib_per_capita1, pib_per_capita2;
    float super_poder1, super_poder2;

    int vencedor_populacao, vencedor_area, vencedor_pib, vencedor_pontos;
    int vencedor_densidade, vencedor_pib_per_capita, vencedor_super_poder;

    // Cadastro da Carta 1
    printf("Cadastro da Carta 1:\n");
    printf("Codigo (ex: A01): ");
    scanf("%3s", codigo1);
    printf("Populacao: ");
    scanf("%lu", &populacao1);
    printf("Area: ");
    scanf("%f", &area1);
    printf("PIB: ");
    scanf("%f", &pib1);
    printf("Numero de pontos turisticos: ");
    scanf("%d", &pontos1);

    // Cadastro da Carta 2
    printf("\nCadastro da Carta 2:\n");
    printf("Codigo (ex: B02): ");
    scanf("%3s", codigo2);
    printf("Populacao: ");
    scanf("%lu", &populacao2);
    printf("Area: ");
    scanf("%f", &area2);
    printf("PIB: ");
    scanf("%f", &pib2);
    printf("Numero de pontos turisticos: ");
    scanf("%d", &pontos2);

    // Cálculos dos atributos
    densidade1 = populacao1 / area1;
    densidade2 = populacao2 / area2;

    pib_per_capita1 = pib1 / populacao1;
    pib_per_capita2 = pib2 / populacao2;

    super_poder1 = populacao1 + area1 + pib1 + pontos1 + (1.0f / densidade1) + pib_per_capita1;
    super_poder2 = populacao2 + area2 + pib2 + pontos2 + (1.0f / densidade2) + pib_per_capita2;

    // Comparações
    vencedor_populacao = (populacao1 > populacao2) ? 1 : 0;
    vencedor_area = (area1 > area2) ? 1 : 0;
    vencedor_pib = (pib1 > pib2) ? 1 : 0;
    vencedor_pontos = (pontos1 > pontos2) ? 1 : 0;
    vencedor_densidade = (densidade1 < densidade2) ? 1 : 0;
    vencedor_pib_per_capita = (pib_per_capita1 > pib_per_capita2) ? 1 : 0;
    vencedor_super_poder = (super_poder1 > super_poder2) ? 1 : 0;

    // Resultados da Carta 1
    printf("\nDados da Carta 1:\n");
    printf("Codigo: %s\n", codigo1);
    printf("Populacao: %lu\n", populacao1);
    printf("Area: %.2f\n", area1);
    printf("PIB: %.2f\n", pib1);
    printf("Numero de pontos turisticos: %d\n", pontos1);
    printf("Densidade Populacional: %.2f\n", densidade1);
    printf("PIB per Capita: %.2f\n", pib_per_capita1);
    printf("Super Poder: %.2f\n", super_poder1);

    // Resultados da Carta 2
    printf("\nDados da Carta 2:\n");
    printf("Codigo: %s\n", codigo2);
    printf("Populacao: %lu\n", populacao2);
    printf("Area: %.2f\n", area2);
    printf("PIB: %.2f\n", pib2);
    printf("Numero de pontos turisticos: %d\n", pontos2);
    printf("Densidade Populacional: %.2f\n", densidade2);
    printf("PIB per Capita: %.2f\n", pib_per_capita2);
    printf("Super Poder: %.2f\n", super_poder2);

    // Resultado das Comparações
    printf("\nResultados das Comparacoes (1 = Carta 1 vence, 0 = Carta 2 vence):\n");
    printf("Populacao: %d\n", vencedor_populacao);
    printf("Area: %d\n", vencedor_area);
    printf("PIB: %d\n", vencedor_pib);
    printf("Numero de pontos turisticos: %d\n", vencedor_pontos);
    printf("Densidade Populacional (menor vence): %d\n", vencedor_densidade);
    printf("PIB per Capita: %d\n", vencedor_pib_per_capita);
    printf("Super Poder: %d\n", vencedor_super_poder);

    return 0;
}


