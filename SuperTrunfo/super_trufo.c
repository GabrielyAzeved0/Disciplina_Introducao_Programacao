#include <stdio.h>

int main()
{
    char estado[3], estado2[3];
    char codigoCarta[4], codigoCarta2[4];
    char nomeCidade[30], nomeCidade2[30];
    int populacao, populacao2;
    float area, area2;
    float pib, pib2;
    int pontosTuristicos, pontosTuristicos2;
    float densidadePopulacional, densidadePopulacional2;
    float pibPerCapita, pibPerCapita2;

    float valor1A, valor2A, valor1B, valor2B;
    float somaCarta1, somaCarta2;

    // Carta 1
    printf("Carta 1 \n");
    printf("Digite o Estado(A-H): ");
    scanf("%s", estado);

    printf("Digite o Código da Carta: ");
    scanf("%s", codigoCarta);

    printf("Digite o Nome da Cidade: ");
    scanf("%s", nomeCidade);

    printf("Digite o número de Habitantes da Cidade: ");
    scanf("%d", &populacao);

    printf("Digite a área da cidade em quilômetros quadrados: ");
    scanf("%f", &area);

    printf("Digite o PIB(Produto Interno Bruto da cidade): ");
    scanf("%f", &pib);

    printf("Digite a quantidade de pontos turísticos na cidade: ");
    scanf("%d", &pontosTuristicos);

    // Carta 2
    printf("Carta 2");
    printf("\nDigite o Estado (A-H): ");
    scanf("%s", estado2);

    printf("Digite o Código da Carta: ");
    scanf("%s", codigoCarta2);

    printf("Digite o Nome da Cidade: ");
    scanf("%s", nomeCidade2);

    printf("Digite o número de Habitantes da Cidade: ");
    scanf("%d", &populacao2);

    printf("Digite a área da cidade em quilômetros quadrados: ");
    scanf("%f", &area2);

    printf("Digite o PIB(Produto Interno Bruto da cidade): ");
    scanf("%f", &pib2);

    printf("Digite a quantidade de pontos turísticos na cidade: ");
    scanf("%d", &pontosTuristicos2);

    // calculo da densidade
    densidadePopulacional = populacao / area;
    densidadePopulacional2 = populacao2 / area2;
    // PIB per capita
    pibPerCapita = pib / populacao;
    pibPerCapita2 = pib2 / populacao2;

    int escolha1, escolha2;
    printf("\n *** COMPARANDO AS CARTAS *** \n");
    printf("1. População \n");
    printf("2.Área \n");
    printf("3.PIB \n");
    printf("4.Número de pontos turísticos \n");
    printf("5.Densidade demográfica \n");
    printf("DIGITE O NÚMERO DO 1° ATRIBUTO QUE QUER COMPARAR: ");
    scanf("%d", &escolha1);

    printf("\n *** COMPARANDO AS CARTAS *** \n");
    printf("1. População \n");
    printf("2.Área \n");
    printf("3.PIB \n");
    printf("4.Número de pontos turísticos \n");
    printf("5.Densidade demográfica \n");
    printf("DIGITE O NÚMERO DO 2° ATRIBUTO QUE QUER COMPARAR: ");
    scanf("%d", &escolha2);

    switch (escolha1)
    {

    case 1:
        valor1A = populacao;
        valor1B = populacao2;
        break;

    case 2:
        valor1A = area;
        valor1B = area2;
        break;

    case 3:
        valor1A = pib;
        valor1B = pib2;
        break;

    case 4:
        valor1A = pontosTuristicos;
        valor1B = pontosTuristicos2;
        break;
    case 5:
        valor1A = densidadePopulacional;
        valor1B = densidadePopulacional2;
        break;
    default:
        printf("Opção inválida!");
        break;
    }

    switch (escolha2)
    {

    case 1:
        valor2A = populacao;
        valor2B = populacao2;
        break;

    case 2:
        valor2A = area;
        valor2B = area2;
        break;

    case 3:
        valor2A = pib;
        valor2B = pib2;
        break;

    case 4:
        valor2A = pontosTuristicos;
        valor2B = pontosTuristicos2;
        break;
    case 5:
        valor2A = densidadePopulacional;
        valor2B = densidadePopulacional2;
        break;
    default:
        printf("Opção inválida!");
        break;
    }

    if (escolha1 == escolha2)
    {
        printf("*** ESCOLHA OPÇÕES DIFERENTES PARA SEREM COMPARADAS ***");
    }
    else
    {
        somaCarta1 = valor1A + valor2A;
        somaCarta2 = valor1B + valor2B;

        printf("\nCarta 1: %s\n", nomeCidade);
        printf("  Primeiro atributo: %.2f\n", valor1A);
        printf("  Segundo atributo: %.2f\n", valor2A);
        printf("  Soma: %.2f\n\n", somaCarta1);

        printf("Carta 2: %s\n", nomeCidade2);
        printf("  Primeiro atributo: %.2f\n", valor1B);
        printf("  Segundo atributo: %.2f\n", valor2B);
        printf("  Soma: %.2f\n\n", somaCarta2);

        if (somaCarta1 > somaCarta2)
        {
            printf("Carta 1 ganhou!");
        }
        else if (somaCarta1 < somaCarta2)
        {
            printf("Carta 2 ganhou!");
        }
        else
        {
            printf("Empate!");
        }
    }

    return 0;
}
