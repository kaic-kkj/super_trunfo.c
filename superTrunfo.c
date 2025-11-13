#include <stdio.h>
#include <string.h>

// Estrutura que representa uma carta
typedef struct
{
    char letra;
    int numero;
    char cidade[20];
    unsigned long populacao;
    int areaKM;
    int PIB;
    int pontosTUR;
    float densidade;
    float percapita;
    double superPoder;
    char codigo[50];
} Carta;

// Protótipos das funções
void lerCarta(Carta *c);
void mostrarCarta(Carta c);
void menu_de_escolhas(Carta carta1, Carta carta2);

// Lê os dados de uma carta do usuário
void lerCarta(Carta *c)
{
    printf("Digite a letra da carta: ");
    scanf(" %c", &c->letra);

    printf("Digite o numero da carta: ");
    scanf("%d", &c->numero);

    // Gera código único (letra + número)
    snprintf(c->codigo, sizeof(c->codigo), "%c%d", c->letra, c->numero);
    printf("Codigo da carta: %s\n", c->codigo);

    printf("Cidade: ");
    scanf(" %s", c->cidade);

    printf("Populacao: ");
    scanf("%lu", &c->populacao);

    printf("Area em KM: ");
    scanf("%d", &c->areaKM);

    printf("PIB: ");
    scanf("%d", &c->PIB);

    printf("Pontos de turismo: ");
    scanf("%d", &c->pontosTUR);

    // Calcula métricas derivadas
    c->densidade = (float)c->populacao / c->areaKM;
    c->percapita = (float)c->PIB / c->populacao;
    c->superPoder = c->areaKM + c->PIB + c->pontosTUR * 2 + c->densidade + c->percapita;
}

// Exibe todos os dados de uma carta
void mostrarCarta(Carta c)
{
    printf("\n--- Dados da carta ---\n");
    printf("Codigo: %s\n", c.codigo);
    printf("Cidade: %s\n", c.cidade);
    printf("Populacao: %lu\n", c.populacao);
    printf("Area em KM: %d\n", c.areaKM);
    printf("PIB: %d\n", c.PIB);
    printf("Pontos de Turismo: %d\n", c.pontosTUR);
    printf("Densidade populacional: %.2f\n", c.densidade);
    printf("PIB per capita: %.2f\n", c.percapita);
    printf("Super poder: %lf\n", c.superPoder);
}

int main()
{
    Carta carta1, carta2;

    // Entrada de dados para duas cartas
    printf("=== Primeira carta ===\n");
    lerCarta(&carta1);

    printf("\n=== Segunda carta ===\n");
    lerCarta(&carta2);

    // Exibe ambas as cartas
    mostrarCarta(carta1);
    mostrarCarta(carta2);

    // Menu de comparação
    menu_de_escolhas(carta1, carta2);

    return 0;
}

// Menu para comparar atributos entre duas cartas
void menu_de_escolhas(Carta carta1, Carta carta2)
{

    float valor_carta1, valor_carta2;
    char nome_atributo1[50], nome_atributo2[50];
    int opcao_carta1, opcao_carta2;

    // Escolha do atributo para carta 1
    printf("Escolha o atributo da primeira carta: \n");
    printf("1. populacao\n2. areaKM\n3. PIB per capita\n4. pontos turisticos\n5. densidade demografica\n6. super poder\n0. sair\n");
    scanf("%d", &opcao_carta1);

    switch (opcao_carta1)
    {
    case 1:
        valor_carta1 = carta1.populacao;
        strcpy(nome_atributo1, "Populacao");
        break;
    case 2:
        valor_carta1 = carta1.areaKM;
        strcpy(nome_atributo1, "Area KM");
        break;
    case 3:
        valor_carta1 = carta1.percapita;
        strcpy(nome_atributo1, "PIB per capita");
        break;
    case 4:
        valor_carta1 = carta1.pontosTUR;
        strcpy(nome_atributo1, "Pontos de turismo");
        break;
    case 5:
        valor_carta1 = carta1.densidade;
        strcpy(nome_atributo1, "Densidade populacional");
        break;
    case 6:
        valor_carta1 = carta1.superPoder;
        strcpy(nome_atributo1, "Super poder");
        break;
    default:
        printf("Opcao invalida\n");
        return;
    }

    // Escolha do atributo para carta 2
    printf("Escolha o atributo da segunda carta: \n");
    printf("1. populacao\n2. areaKM\n3. PIB per capita\n4. pontos turisticos\n5. densidade demografica\n6. super poder\n0. sair\n");
    scanf("%d", &opcao_carta2);

    switch (opcao_carta2)
    {
    case 1:
        valor_carta2 = carta2.populacao;
        strcpy(nome_atributo2, "Populacao");
        break;
    case 2:
        valor_carta2 = carta2.areaKM;
        strcpy(nome_atributo2, "Area KM");
        break;
    case 3:
        valor_carta2 = carta2.percapita;
        strcpy(nome_atributo2, "PIB per capita");
        break;
    case 4:
        valor_carta2 = carta2.pontosTUR;
        strcpy(nome_atributo2, "Pontos de turismo");
        break;
    case 5:
        valor_carta2 = carta2.densidade;
        strcpy(nome_atributo2, "Densidade populacional");
        break;
    case 6:
        valor_carta2 = carta2.superPoder;
        strcpy(nome_atributo2, "Super poder");
        break;
    default:
        printf("Opcao invalida\n");
        return;
    }

    // Exibe escolhas
    printf("O atributo da primeira carta escolhida foi: %s = %.2f\n", nome_atributo1, valor_carta1);
    printf("O atributo da segunda carta escolhida foi: %s = %.2f\n", nome_atributo2, valor_carta2);

    // Compara atributos escolhidos
    if (valor_carta1 > valor_carta2)
    {
        printf("o atributo %s da primeira carta vence o atributo %s da segunda carta.\n", nome_atributo1, nome_atributo2);
    }
    else if (valor_carta1 == valor_carta2)
    {
        printf("o atributo %s da primeira carta empata com o atributo %s da segunda carta.\n", nome_atributo1, nome_atributo2);
    }
    else
    {
        printf("o atributo %s da primeira carta perde para o atributo %s da segunda carta.\n", nome_atributo1, nome_atributo2);
    }

    // Compara super poder (atributo especial)
    printf("o super poder da carta 1 e: %.2lf,  o super poder da segunda carta e %.2lf.\n", carta1.superPoder, carta2.superPoder);
    if (carta1.superPoder > carta2.superPoder)
    {
        printf("a primeira carta ganhou da segunda carta com %.2lf\n", carta1.superPoder);
    }
    else if (carta1.superPoder == carta2.superPoder)
    {
        printf("o super poder da primeira empatou com o da segunda carta com %.2lf\n", carta1.superPoder);
    }
    else
    {
        printf("a segunda carta ganhou com %.2lf", carta2.superPoder);
    }
}