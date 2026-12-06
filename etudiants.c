<stdio.h>
#include<stdio.h>
#define MAX 100
typedef struct{
int matricule;
char nom[10];
float moyenne;
} Etudiant;
int main () {
 Etudiant tab[Max]={
     {1,"Laura",14.5},
     {2,"Dave",12.5},
     {3,"Tati",16.5};
};
int n=3;
int i=2;
afficher Ieme (tab,n,i);
int resultat=compter jusqu'a I (tab,n,i);
printf(Nombre d'etudiants jusq'au %d/n",i,resultat);;
return 0;
}
 