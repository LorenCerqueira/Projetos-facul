#include <stdio.h>

int main() {

    // ===== CARTA 1 =====
    char pais1[] = "Brasil";
    int populacao1 = 214000000;
    float area1 = 8515767;
    float pib1 = 1868;
    int pontos1 = 30;
    float densidade1 = populacao1 / area1;

    // ===== CARTA 2 =====
    char pais2[] = "Argentina";
    int populacao2 = 46000000;
    float area2 = 2780400;
    float pib2 = 632;
    int pontos2 = 20;
    float densidade2 = populacao2 / area2;

    int op1, op2;

    float valor1Carta1 = 0;
    float valor1Carta2 = 0;

    float valor2Carta1 = 0;
    float valor2Carta2 = 0;

    float soma1, soma2;

    // ===== MENU =====
    printf("===== SUPER TRUNFO =====\n");

    printf("\nEscolha o primeiro atributo:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Demografica\n");
    scanf("%d", &op1);

    printf("\nEscolha o segundo atributo:\n");

    if(op1 != 1)
        printf("1 - Populacao\n");

    if(op1 != 2)
        printf("2 - Area\n");

    if(op1 != 3)
        printf("3 - PIB\n");

    if(op1 != 4)
        printf("4 - Pontos Turisticos\n");

    if(op1 != 5)
        printf("5 - Densidade Demografica\n");

    scanf("%d", &op2);

    // Não deixa repetir atributo
    if(op1 == op2) {
        printf("\nVoce escolheu o mesmo atributo!\n");
        return 0;
    }

    // ===== PRIMEIRO ATRIBUTO =====
    switch(op1) {

        case 1:
            valor1Carta1 = populacao1;
            valor1Carta2 = populacao2;
            break;

        case 2:
            valor1Carta1 = area1;
            valor1Carta2 = area2;
            break;

        case 3:
            valor1Carta1 = pib1;
            valor1Carta2 = pib2;
            break;

        case 4:
            valor1Carta1 = pontos1;
            valor1Carta2 = pontos2;
            break;

        case 5:
            // menor densidade vence
            valor1Carta1 = 1 / densidade1;
            valor1Carta2 = 1 / densidade2;
            break;

        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    // ===== SEGUNDO ATRIBUTO =====
    switch(op2) {

        case 1:
            valor2Carta1 = populacao1;
            valor2Carta2 = populacao2;
            break;

        case 2:
            valor2Carta1 = area1;
            valor2Carta2 = area2;
            break;

        case 3:
            valor2Carta1 = pib1;
            valor2Carta2 = pib2;
            break;

        case 4:
            valor2Carta1 = pontos1;
            valor2Carta2 = pontos2;
            break;

        case 5:
            valor2Carta1 = 1 / densidade1;
            valor2Carta2 = 1 / densidade2;
            break;

        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    // ===== SOMA =====
    soma1 = valor1Carta1 + valor2Carta1;
    soma2 = valor1Carta2 + valor2Carta2;

    // ===== RESULTADO =====
    printf("\n===== RESULTADO =====\n");

    printf("\n%s: %.2f pontos\n", pais1, soma1);
    printf("%s: %.2f pontos\n", pais2, soma2);

    // ===== VENCEDOR =====
    if(soma1 > soma2) {

        printf("\nVencedor: %s\n", pais1);

    } else if(soma2 > soma1) {

        printf("\nVencedor: %s\n", pais2);

    } else {

        printf("\nEmpate!\n");
    }

    return 0;
}


