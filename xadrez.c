#include <stdio.h>

void movimentoTorre(int mov)
{
    if (mov != 1)
    {
        movimentoTorre(mov - 1);
        printf("Direita (%d)\n", mov);
        return;
    }
    else
    {
        printf("Direita (%d)\n", mov);
    }
}
void movimentoBispo(int movb)
{
    if (movb > 5)
    {
        return;
    }
    else
    {
        printf("Cima, Direita (%d)\n", movb);
        movimentoBispo(movb + 1);
    }
}
void movimentoRainha(int movr){
    if (movr > 8)
    {
        return;
    } else {
        printf("Esquerda (%d)\n", movr);
        movimentoRainha(movr + 1);
    }
    

}
void movimentoCavaloDireita(int movcd){
 if (movcd > 2)
 {
    return;
 } else{
    printf("Direita (%d)\n", movcd);
    movimentoCavaloDireita(movcd + 1);
 }
}
void movimentoCavalo(int movce){
 if (movce > 1)
 {
    movimentoCavaloDireita(1);
    return;
 } else {
    printf("Cima (%d)\n", movce);
    movimentoCavalo(movce + 1);
 }
}

int main()
{
    printf("Movimento Torre\n");
    movimentoTorre(5);
    printf("Movimento Bispo\n");
    movimentoBispo(1);
    printf("Movimento Rainha\n");
    movimentoRainha(1);
    printf("Movimento Cavalo\n");
    movimentoCavalo(1);

}
