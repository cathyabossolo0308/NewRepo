#include <stdio.h>

#define MAX 70

int main()
{
    int np;

    printf("entrez le numero d'une place : ");
    scanf("%d", &np);

    if (np < 1 || np > MAX)
    {
        printf("numero de place invalide\n");
        return 1;
    }
    if (np % 2 == 0)
    {
        printf("la place %d est du cote couloir\n", np);
    }
    else
    {
        printf("la place %d est du cote fenetre\n", np);
    }
    return 0;
}