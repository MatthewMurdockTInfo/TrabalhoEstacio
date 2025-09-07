#include <stdio.h>

//letra sozinha = estado
//letra+numeracao = codigo da carta
//codigo+pop = população
//Codigo+area = area
//codigo+pib = Produto Interno Bruto

int main(){
    int a01pop=1, b01pop=1, a01tur=1, b01tur=1;
    float a01area=1, b01area=1, a01pib=1, b01pib;
    char a[10], b[10], a01nome[10], b01nome[10];

    //carta1
    printf("Vamos Começar\nCarta1\nDigite o Estado!\n");
    scanf("%s", &a);
    printf("Qual sera a Primeira Cidade?\n");
    scanf("%s", &a01nome);
    printf("Quantos habitantes possui?\n");
    scanf("%i", &a01pop);
    printf("Qual a Área do Estado?\n");
    scanf("%f", &a01area);
    printf("Qual o PIB(Produto Interno Bruto) do Estado ?\n");
    scanf("%f", &a01pib);
    printf("Quantos pontos turustico existem no Estado?\n");
    scanf("%i", &a01tur);

    //Carta2
    printf("\nProxima Carta\nCarta2\nDigite o Estado!\n");
    scanf("%s", &b);
    printf("Qual sera a Primeira Cidade?\n");
    scanf("%s", &b01nome);
    printf("Quantos habitantes possui?\n");
    scanf("%i", &a01pop);
    printf("Qual a Área do Estado?\n");
    scanf("%f", &b01area);
    printf("Qual o PIB(Produto Interno Bruto) do Estado ?\n");
    scanf("%f", &b01pib);
    printf("Quantos pontos turustico existem no Estado?\n");
    scanf("%i", &b01tur);

//Exibir Cartas
    printf("\n\nCarta 1:\nEstado: %s\nCódigo: B01\nNome da Cidade: %s\nPopulação: %i\nArea: %.2f\nPIB: %.2f\nNúmero de Pontos Turísticos: %i\n",
    a, a01nome, a01pop, a01area, a01pib, a01tur);
    printf("\nCarta 1:\nEstado: %s\nCódigo: A01\nNome da Cidade: %s\nPopulação: %i\nArea: %.2f\nPIB: %.2f\nNúmero de Pontos Turísticos: %i\n",
    b, b01nome, b01pop, b01area, b01pib, b01tur);

    return 0;
}