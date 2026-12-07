#include <stdio.h>

int main() {
    int conso, montant;
    printf("Consommation kWh : ");
    scanf("%d", &conso);

    if (conso <= 110)
        montant = 50 * conso + 1500;
    else if (conso <= 400)
        montant = 110 * 50 + (conso - 110) * 80 + 1500;
    else
        montant = 110 * 50 + 290 * 80 + (conso - 400) * 100 + 1500;

    printf("Montant de la facture : %d FCFA\n", montant);
    return 0;
}