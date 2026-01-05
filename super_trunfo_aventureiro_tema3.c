#include <stdio.h>
#include <string.h>

typedef struct {
    char pais[50];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
    float densidade;
} Carta;

void calcularDensidade(Carta *c) {
    c->densidade = c->populacao / c->area;
}

int main() {
    Carta c1 = {"Brasil", 203000000, 8515767.0, 2100000.0, 60};
    Carta c2 = {"Argentina", 45000000, 2780400.0, 640000.0, 45};

    calcularDensidade(&c1);
    calcularDensidade(&c2);

    int opcao;
    printf("\n=== Super Trunfo ===\n");
    printf("Escolha o atributo para comparação:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Demográfica\n");
    printf("Opção: ");
    scanf("%d", &opcao);

    printf("\nComparando %s e %s\n", c1.pais, c2.pais);

    switch(opcao) {
        case 1:
            printf("Atributo: População\n");
            printf("%s: %d\n", c1.pais, c1.populacao);
            printf("%s: %d\n", c2.pais, c2.populacao);
            if (c1.populacao > c2.populacao)
                printf("Resultado: %s venceu!\n", c1.pais);
            else if (c2.populacao > c1.populacao)
                printf("Resultado: %s venceu!\n", c2.pais);
            else
                printf("Empate!\n");
            break;

        case 2:
            printf("Atributo: Área\n");
            printf("%s: %.2f\n", c1.pais, c1.area);
            printf("%s: %.2f\n", c2.pais, c2.area);
            if (c1.area > c2.area)
                printf("Resultado: %s venceu!\n", c1.pais);
            else if (c2.area > c1.area)
                printf("Resultado: %s venceu!\n", c2.pais);
            else
                printf("Empate!\n");
            break;

        case 3:
            printf("Atributo: PIB\n");
            printf("%s: %.2f\n", c1.pais, c1.pib);
            printf("%s: %.2f\n", c2.pais, c2.pib);
            if (c1.pib > c2.pib)
                printf("Resultado: %s venceu!\n", c1.pais);
            else if (c2.pib > c1.pib)
                printf("Resultado: %s venceu!\n", c2.pais);
            else
                printf("Empate!\n");
            break;

        case 4:
            printf("Atributo: Pontos Turísticos\n");
            printf("%s: %d\n", c1.pais, c1.pontosTuristicos);
            printf("%s: %d\n", c2.pais, c2.pontosTuristicos);
            if (c1.pontosTuristicos > c2.pontosTuristicos)
                printf("Resultado: %s venceu!\n", c1.pais);
            else if (c2.pontosTuristicos > c1.pontosTuristicos)
                printf("Resultado: %s venceu!\n", c2.pais);
            else
                printf("Empate!\n");
            break;

        case 5:
            printf("Atributo: Densidade Demográfica\n");
            printf("%s: %.2f\n", c1.pais, c1.densidade);
            printf("%s: %.2f\n", c2.pais, c2.densidade);
            if (c1.densidade < c2.densidade)
                printf("Resultado: %s venceu!\n", c1.pais);
            else if (c2.densidade < c1.densidade)
                printf("Resultado: %s venceu!\n", c2.pais);
            else
                printf("Empate!\n");
            break;

        default:
            printf("Opção inválida.\n");
    }

    return 0;
}
