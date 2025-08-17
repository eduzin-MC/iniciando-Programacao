#include <stdio.h>


int main(){
    char estado1;
    char codigo1[4];
    char cidade1[50];
    int populacao1,lugares1;
    float area1, pib1;

    char estado2;
    char codigo2[4];
    char cidade2[50];
    int populacao2,lugares2;
    float area2, pib2;


    printf("Bem vindo(a) ao jogo super trufo! \n");
    printf("vamos cadastrar sua carta \n");

    printf("Digite um estado (A a H): \n");
    scanf(" %c", &estado1);

    printf("Digite o codigo da carta (Ex: 01): \n");
    scanf("%s", &codigo1);

    printf("Digite o nome da cidade: \n");
    scanf("%s", &cidade1);

    printf("Digite o numero de habitantes:\n");
    scanf("%d", &populacao1);

    printf("Digite a area(KM²): \n");
    scanf("%f",&area1);

    printf("Digite o PIB: \n");
    scanf("%f", &pib1);

    printf("Digite o numero de pontos turisticos: \n");
    scanf("%d", &lugares1);

    printf("\nVamos cadastrar outra carta \n");

    printf("Digite um estado (A a H): \n");
    scanf(" %c", &estado2);

    printf("Digite o codigo da carta (Ex: 01): \n");
    scanf("%s", &codigo2);

    printf("Digite o nome da cidade: \n");
    scanf("%s", &cidade2);

    printf("Digite o numero de habitantes:\n");
    scanf("%d", &populacao2);

    printf("Digite a area(KM²): \n");
    scanf("%f",&area2);

    printf("Digite o PIB: \n");
    scanf("%f", &pib2);

    printf("Digite o numero de pontos turisticos: \n");
    scanf("%d", &lugares2);

    printf("\nCarta: 1\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %c%s\n", estado1, codigo1);
    printf("Nome da cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.0fKM²\n", area1);
    printf("PIB: %.3f mil$\n", pib1);
    printf("Numero de Pontos Turístico: %d\n", lugares1);

    printf("\nCarta: 2\n");
    printf("Estado: %c\n", estado2);
    printf("Codigo: %c%s\n", estado2, codigo2);
    printf("Nome da cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.0fKM²\n", area2);
    printf("PIB: %.3f $\n", pib2);
    printf("Numero de Pontos Turístico: %d\n", lugares2);

    return 0;


}
