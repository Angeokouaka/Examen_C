#include<stdio.h>
#include<stdlib.h>


typedef struct Element Element;
typedef struct Element{
    int nombre;
    struct Element *suivant;
} Element;

typedef struct File File;
typedef struct File{
    Element *sommet;
    Element *queue;
}File;

File *initialisation(){
    File *f = (File*)malloc(sizeof(File));
    f->sommet = NULL;
    f->queue = NULL;
    return f;
}

void enfiler(File *f, int val){
    Element *nouveau = (Element*)malloc(sizeof(Element));
    nouveau->nombre = val;
    nouveau->suivant = NULL;
    
    if(f->queue == NULL){
    f->sommet = nouveau;
    f->queue = nouveau;
    f->queue->suivant = nouveau;
    f->queue = nouveau;

    }
}
// fonction qui defile 
int defiler(File *f){
    int val = -1;
if(f->sommet == NULL){
        return -1;
}
Element *toDelete = f->sommet;
val = toDelete->nombre;
f->sommet = f->sommet->suivant;
   
    free(toDelete);
    return val;
}
// fonction qui affiche 


 //fonction  qui retourne le nombre d elements dans la file 

int NbElements(File *f) {
int counter = 0;
Element *tmp = f->sommet;

while (tmp != NULL) {
counter++;
tmp = tmp->suivant;
}
return counter;
}
// la focntion qui dit si les deux files sont identiques 
int Identique(File *f_1, File *f_2) {
Element *a1 = f_1->sommet;
Element *a2 = f_2->sommet;

while (a1 != NULL && a2 != NULL) {
if (a1->nombre != a2->nombre)
return 0;

a1 = a1->suivant;
a2 = a2->suivant;
}

return (a1 == NULL && a2 == NULL);
}
   
//programme principal 