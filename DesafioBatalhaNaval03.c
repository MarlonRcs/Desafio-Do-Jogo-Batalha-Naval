#include <stdio.h>

#define TAM 10
#define AGUA 0
#define HABILIDADE 5

int main() {
    int tabuleiro[TAM][TAM];

    // Inicializa o tabuleiro com água
    for(int i=0;i<TAM;i++)
        for(int j=0;j<TAM;j++)
            tabuleiro[i][j] = AGUA;

    // ==========================
    // Definição dos pontos de origem
    // ==========================
    int linCone = 1, colCone = 2;  // topo do cone
    int linCruz = 5, colCruz = 5;  // centro da cruz
    int linOct = 8, colOct = 7;    // centro do octaedro (uma casa para baixo)

    // ==========================
    // Matriz do Cone (3x5)
    // ==========================
    int cone[3][5] = {
        {0,0,1,0,0},
        {0,1,1,1,0},
        {1,1,1,1,1}
    };

    for(int i=0;i<3;i++){
        for(int j=0;j<5;j++){
            int linhaTab = linCone + i;
            int colTab = colCone - 2 + j; // centraliza
            if(linhaTab>=0 && linhaTab<TAM && colTab>=0 && colTab<TAM){
                if(cone[i][j]==1)
                    tabuleiro[linhaTab][colTab] = HABILIDADE;
            }
        }
    }

    // ==========================
    // Matriz da Cruz (3x5)
    // ==========================
    int cruz[3][5] = {
        {0,0,1,0,0},
        {1,1,1,1,1},
        {0,0,1,0,0}
    };

    for(int i=0;i<3;i++){
        for(int j=0;j<5;j++){
            int linhaTab = linCruz - 1 + i; // centraliza vertical
            int colTab = colCruz - 2 + j;  // centraliza horizontal
            if(linhaTab>=0 && linhaTab<TAM && colTab>=0 && colTab<TAM){
                if(cruz[i][j]==1)
                    tabuleiro[linhaTab][colTab] = HABILIDADE;
            }
        }
    }

    // ==========================
    // Matriz do Octaedro (3x5)
    // ==========================
    int octaedro[3][5] = {
        {0,0,1,0,0},
        {0,1,1,1,0},
        {0,0,1,0,0}
    };

    for(int i=0;i<3;i++){
        for(int j=0;j<5;j++){
            int linhaTab = linOct - 1 + i; // centraliza vertical
            int colTab = colOct - 2 + j;  // centraliza horizontal
            if(linhaTab>=0 && linhaTab<TAM && colTab>=0 && colTab<TAM){
                if(octaedro[i][j]==1)
                    tabuleiro[linhaTab][colTab] = HABILIDADE;
            }
        }
    }

    // ==========================
    // Exibe o tabuleiro
    // ==========================
    printf("\n  ");
    for(int i=0;i<TAM;i++) printf("%c ", 'A'+i);
    printf("\n");

    for(int i=0;i<TAM;i++){
        printf("%d ", i);
        for(int j=0;j<TAM;j++){
            if(tabuleiro[i][j]==AGUA) printf("0 ");
            else if(tabuleiro[i][j]==HABILIDADE) printf("5 ");
        }
        printf("\n");
    }

    return 0;
}