#include <stdio.h>
#include <string.h>

int main(){

    //Implementação das variáveis
    char estado1[3], codigo1[10], nome1[100], estado2[3], codigo2[10], nome2[100], vencedor[100], attr1[50], attr2[50]; 
    int populacao1, pontos_turisticos1, populacao2, pontos_turisticos2, opcao, escolha1, escolha2; 
    float area1, pib1, densidade1, capita1, superPoder1, area2, pib2, densidade2, capita2, superPoder2, valor1_c1, valor1_c2, valor2_c1, valor2_c2; 

    //Coleta de dados 1° carta
    printf("*** Registro da 1° Carta ***\n\n");
    printf("Digite o estado: \n");
    scanf("%1s", estado1);

    printf("Digite o código: \n");
    scanf("%3s", codigo1);
    getchar();

    printf("Digite o nome da cidade: \n");
    fgets(nome1, sizeof(nome1), stdin);
    nome1[strcspn(nome1, "\n")] = '\0';

    printf("Digite a população: \n");
    scanf("%d", &populacao1);

    printf("Digite a área: \n");
    scanf("%f", &area1);

    printf("Digite o pib: \n");
    scanf("%f", &pib1);

    printf("Digite a quantidade de pontos turísticos: \n");
    scanf("%d", &pontos_turisticos1);

    densidade1 = (float)populacao1 / area1;
    capita1 = (pib1 * 1000000000) / populacao1;
    superPoder1 = (float)populacao1 + area1 + pib1 + (float)pontos_turisticos1 + capita1 + (1.0f / densidade2);

    //Coleta de dados 2° carta
    printf("\n*** Registro da 2° Carta ***\n\n");
    printf("Digite o estado: \n");
    scanf("%1s", estado2);

    printf("Digite o código: \n");
    scanf("%3s", codigo2);
    getchar();

    printf("Digite o nome da cidade: \n");
    fgets(nome2, sizeof(nome2), stdin);
    nome2[strcspn(nome2, "\n")] = '\0';

    printf("Digite a população: \n");
    scanf("%d", &populacao2);

    printf("Digite a área: \n");
    scanf("%f", &area2);

    printf("Digite o pib: \n");
    scanf("%f", &pib2);

    printf("Digite a quantidade de pontos turísticos: \n");
    scanf("%d", &pontos_turisticos2);

    densidade2 = (float)populacao2 / area2;
    capita2 = (pib2 * 1000000000) / populacao2;
    superPoder2 = (float)populacao2 + area2 + pib2 + (float)pontos_turisticos2 + capita2 + (1.0f / densidade2);

    //Imprimir informações da 1° carta
    printf("\nCarta 1:\n\n");
    printf("Estado: %s\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nome1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontos_turisticos1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("Pib per Capita: %.2f reais\n", capita1);
    printf("Super Poder: %.2f\n", superPoder1);

    //Imprimir informações da 2° carta
    printf("\nCarta 2:\n\n");
    printf("Estado: %s\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nome2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontos_turisticos2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("Pib per Capita: %.2f reais\n", capita2);
    printf("Super Poder: %.2f\n", superPoder2);

    //Comparação das cartas
   printf("\n***Comparação das Cartas***\n\n");
   printf("Carta 1 - %s: %d\n", nome1, populacao1);
   printf("Carta 2 - %s: %d\n", nome2, populacao2);

     printf("Escolha o primeiro atributo:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Demográfica\n");
    scanf("%d", &escolha1);

     printf("\nEscolha o segundo atributo:\n");
    if (escolha1 != 1) printf("1 - População\n");
    if (escolha1 != 2) printf("2 - Área\n");
    if (escolha1 != 3) printf("3 - PIB\n");
    if (escolha1 != 4) printf("4 - Pontos Turísticos\n");
    if (escolha1 != 5) printf("5 - Densidade Demográfica\n");
    scanf("%d", &escolha2);

     switch (escolha1) {
        case 1: strcpy(attr1, "População"); valor1_c1 = populacao1; valor1_c2 = populacao2; break;
        case 2: strcpy(attr1, "Área"); valor1_c1 = area1; valor1_c2 = area2; break;
        case 3: strcpy(attr1, "PIB"); valor1_c1 = pib1; valor1_c2 = pib2; break;
        case 4: strcpy(attr1, "Pontos Turísticos"); valor1_c1 = pontos_turisticos1; valor1_c2 = pontos_turisticos2; break;
        case 5: strcpy(attr1, "Densidade Demográfica"); valor1_c1 = densidade1; valor1_c2 = densidade2; break;
    }

    switch (escolha2) {
        case 1: strcpy(attr2, "População"); valor2_c1 = populacao1; valor2_c2 = populacao2; break;
        case 2: strcpy(attr2, "Área"); valor2_c1 = area1; valor2_c2 = area2; break;
        case 3: strcpy(attr2, "PIB"); valor2_c1 = pib1; valor2_c2 = pib2; break;
        case 4: strcpy(attr2, "Pontos Turísticos"); valor2_c1 = pontos_turisticos1; valor2_c2 = pontos_turisticos2; break;
        case 5: strcpy(attr2, "Densidade Demográfica"); valor2_c1 = densidade1; valor2_c2 = densidade2; break;
        }

    printf("\n===== RESULTADO DA COMPARAÇÃO =====\n\n");
    printf("%s vs %s\n\n", nome1, nome2);

    float soma1 = valor1_c1 + valor2_c1;
    float soma2 = valor1_c2 + valor2_c2;

    //comparação do 1° atributo
    printf("Atributo 1: %s\n", attr1);
    printf("%s: %.2f\n", nome1, valor1_c1);
    printf("%s: %.2f\n", nome2, valor1_c2);
    if (escolha1 == 5)
        printf("Vencedor: %s\n\n", (valor1_c1 < valor1_c2) ? nome1 : (valor1_c2 < valor1_c1) ? nome2 : "Empate");
    else
        printf("Vencedor: %s\n\n", (valor1_c1 > valor1_c2) ? nome1 : (valor1_c2 > valor1_c1) ? nome2 : "Empate");

    //comparação do 2° atributo
    printf("Atributo 2: %s\n", attr2);
    printf("%s: %.2f\n", nome1, valor2_c1);
    printf("%s: %.2f\n", nome2, valor2_c2);
    if (escolha2 == 5)
        printf("Vencedor: %s\n\n", (valor2_c1 < valor2_c2) ? nome1 : (valor2_c2 < valor2_c1) ? nome2 : "Empate");
    else
        printf("Vencedor: %s\n\n", (valor2_c1 > valor2_c2) ? nome1 : (valor2_c2 > valor2_c1) ? nome2 : "Empate");

    printf("%s: %.2f pontos\n", nome1, soma1);
    printf("%s: %.2f pontos\n", nome2, soma2);

    if (soma1 > soma2)
        printf("\nResultado Final: %s venceu a rodada!\n", nome1);
    else if (soma2 > soma1)
        printf("\nResultado Final: %s venceu a rodada!\n", nome2);
    else
        printf("\nResultado Final: Empate!\n");

    return 0;

}