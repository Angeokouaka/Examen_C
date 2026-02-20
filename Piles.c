#include <stdio.h>
#include <stdlib.h>

typedef struct Dossier Dossier;

typedef struct Dossier {
    int numeroDossier;
    char nomDossier[50];
    char descrptif[150];
    struct Dossier *suivant ;
}Dossier;

typedef struct Pile Pile;
 typedef struct Pile{
    Dossier *sommet;
 }Pile;


//fonction empiler Dossier 

void empiler(Pile *pile, int dossier)
{
    Dossier *nouveau = malloc(sizeof(Dossier));

    if (nouveau == NULL)
    {
        printf("Erreur d'allocation\n");
        exit(EXIT_FAILURE);
    }

    nouveau->numeroDossier = dossier;
    nouveau->suivant = pile->sommet;
    pile->sommet = nouveau;
}
//Fonction depiler Dossier 
int depiler(Pile *pile)
{
    int val = -1;
    if (pile == NULL || pile->sommet == NULL)
    {
        printf("La pile est vide\n");
        return -1;
    }

    Dossier *toDelete = pile->sommet;
    val = toDelete->numeroDossier;

    pile->sommet = toDelete->suivant;
    free(toDelete);

    return val;
}

// fonction pour afficher 

 







