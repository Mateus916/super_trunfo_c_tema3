#include <stdio.h>
#include <string.h>

typedef struct {
    char pais[50];
    int populacao;
    float area;
    float pib;
    int pontos;
    float densidade;
} Carta;

void calcular(Carta *c){
    c->densidade = c->populacao / c->area;
}

float obterValor(Carta c, int attr){
    switch(attr){
        case 1: return c.populacao;
        case 2: return c.area;
        case 3: return c.pib;
        case 4: return c.pontos;
        case 5: return c.densidade;
        default: return 0;
    }
}

int main(){
    Carta c1 = {"Brasil",203000000,8515767,2100000,60};
    Carta c2 = {"Argentina",45000000,2780400,640000,45};
    calcular(&c1); calcular(&c2);

    int a1=0,a2=0;

    while(a1<1||a1>5){
        printf("\nEscolha o primeiro atributo:\n1-População\n2-Área\n3-PIB\n4-Pontos Turísticos\n5-Densidade\nOpção: ");
        scanf("%d",&a1);
    }

    while(a2<1||a2>5||a2==a1){
        printf("\nEscolha o segundo atributo (diferente do primeiro):\n");
        for(int i=1;i<=5;i++) if(i!=a1){
            printf("%d - %s\n",i,
                i==1?"População":i==2?"Área":i==3?"PIB":i==4?"Pontos Turísticos":"Densidade");
        }
        printf("Opção: ");
        scanf("%d",&a2);
    }

    float v11=obterValor(c1,a1), v12=obterValor(c2,a1);
    float v21=obterValor(c1,a2), v22=obterValor(c2,a2);

    float s1 = (a1==5? -v11:v11) + (a2==5? -v21:v21);
    float s2 = (a1==5? -v12:v12) + (a2==5? -v22:v22);

    printf("\nComparação entre %s e %s\n",c1.pais,c2.pais);
    printf("Atributo 1 valores: %.2f x %.2f\n",v11,v12);
    printf("Atributo 2 valores: %.2f x %.2f\n",v21,v22);
    printf("Soma: %.2f x %.2f\n",s1,s2);

    printf("\nResultado: %s\n", s1>s2?c1.pais: s2>s1?c2.pais:"Empate");

    return 0;
}
