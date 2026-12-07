#include <stdio.h>

int main(void) {
    int naissance, annee_actuel, age;
    const char *categorie;
    const char *statut;

    printf("Annee de naissance : ");
    scanf("%d", &naissance) ;
    printf("Annee en cours : ");
    scanf("%d",&annee_actuel) ;

    if (naissance > annee_actuel){
        printf("Erreur : l'annee de naissance est superieure a l'annee en cours.\n");
        
    }

    age = annee_actuel- naissance;

    if (age < 12)
        categorie = "enfant";
    else if (age <= 17)
        categorie = "adolescent";
    else if (age <= 59)
        categorie = "adulte";
    else
        categorie = "senior";

    statut = (age >= 18) ? "majeur" : "mineur";

    printf("Vous avez %d ans : %s, %s.\n", age, categorie, statut);

    return 0;
}