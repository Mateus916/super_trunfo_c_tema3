#include <stdio.h>
#include <string.h>

typedef struct {
    char estado[3];
    char codigo[10];
    char cidade[50];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
    float densidade;
    float pibPerCapita;
} Carta;

void calcularIndicadores(Carta *c) {
    c->densidade = c->populacao / c->area;
    c->pibPerCapita = c->pib / c->populacao;
}

int main() {
    Carta carta1 = {"SP", "SP01", "São Paulo", 12300000, 1521.11, 828000.0, 50};
    Carta carta2 = {"RJ", "RJ01", "Rio de Janeiro", 6000000, 1200.25, 410000.0, 40};

    calcularIndicadores(&carta1);
    calcularIndicadores(&carta2);

    char atributo[] = "populacao";

    float valor1 = 0, valor2 = 0;
    int menorVence = 0;

    if (strcmp(atributo, "populacao") == 0) {
        valor1 = carta1.populacao;
        valor2 = carta2.populacao;
    } else if (strcmp(atributo, "area") == 0) {
        valor1 = carta1.area;
        valor2 = carta2.area;
    } else if (strcmp(atributo, "pib") == 0) {
        valor1 = carta1.pib;
        valor2 = carta2.pib;
    } else if (strcmp(atributo, "densidade") == 0) {
        valor1 = carta1.densidade;
        valor2 = carta2.densidade;
        menorVence = 1;
    } else if (strcmp(atributo, "pibPerCapita") == 0) {
        valor1 = carta1.pibPerCapita;
        valor2 = carta2.pibPerCapita;
    } else {
        printf("Atributo inválido para comparação.\n");
        return 1;
    }

    printf("\nComparação de cartas (Atributo: %s):\n\n", atributo);
    printf("Carta 1 - %s (%s): %.2f\n", carta1.cidade, carta1.estado, valor1);
    printf("Carta 2 - %s (%s): %.2f\n", carta2.cidade, carta2.estado, valor2);

    if (!menorVence) {
        if (valor1 > valor2) {
            printf("\nResultado: Carta 1 (%s) venceu!\n", carta1.cidade);
        } else if (valor2 > valor1) {
            printf("\nResultado: Carta 2 (%s) venceu!\n", carta2.cidade);
        } else {
            printf("\nResultado: Empate!\n");
        }
    } else {
        if (valor1 < valor2) {
            printf("\nResultado: Carta 1 (%s) venceu!\n", carta1.cidade);
        } else if (valor2 < valor1) {
            printf("\nResultado: Carta 2 (%s) venceu!\n", carta2.cidade);
        } else {
            printf("\nResultado: Empate!\n");
        }
    }

    return 0;
}
