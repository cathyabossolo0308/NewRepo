#include<stdio.h>
int main(){
float prix_a,prix_b,economie,difference;
printf ("entrez le prix de la première boutique" );
scanf("%f", &prix_a);
printf ("entrez le prix de la deuxième boutique ");
scanf("%f", &prix_b);
economie=0 ;
difference = prix_a-prix_b ;
if( difference >0){
economie= economie + (85000-79000);
printf ("la deuxième boutique est la moins chere et l'économie réalisée est ", economie);
} else if (difference==0){
printf("les prix des deux boutiques sont égaux");
} else {
printf ("la boutique la moins chere est la premiere ");
}
return 0 ;
}
