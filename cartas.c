#include <stdio.h>

int main(){

    //carta 1
    char codigo1[4];
    int populacao1, pontos_tur_1;
    float area1, pib1;

    //carta 2
    char codigo2[4];
    int populacao2, pontos_tur_2;
    float area2, pib2;

    //cadastro carta 1
    printf("==Cadastro da carta 1==\n");
    printf("Digite o codigo da cidade (ex: A01); ");
    scanf("%s", codigo1);
    printf("Digite a populacao: ");
    scanf("%d", &populacao1);
    printf("Digite a area km2: ");
    scanf("%f", &area1);
    printf("Digite o PIB em bilhoes: ");
    scanf("%f", &pib1);
    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontos_tur_1);    

    //cadastro carta 2
    printf("==Cadastro da carta 1==\n");
    printf("Digite o codigo da cidade (ex: B01); ");
    scanf("%s", codigo2);
    printf("Digite a populacao: ");
    scanf("%d", &populacao2);
    printf("Digite a area km2: ");
    scanf("%f", &area2);
    printf("Digite o PIB em bilhoes: ");
    scanf("%f", &pib2);
    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontos_tur_2);  
    
    //exibicao dos dados
    printf("\n== Dados da carta 1 ==\n");
    printf("Codigo: %s\n",codigo1);
    printf("População: %d\n", populacao1);
    printf("Area: %.2f km2\n", area1);
    printf("PIB: %.2f\n", pib1);
    printf("Pontos turisticos: %d\n", pontos_tur_1);

    //exibicao dos dados
    printf("\n== Dados da carta 2 ==\n");
    printf("Codigo: %s\n",codigo2);
    printf("População: %d\n", populacao2);
    printf("Area: %.2f km2\n", area2);
    printf("PIB: %.2f\n", pib2);
    printf("Pontos turisticos: %d\n", pontos_tur_2);

    return 0;

}