#include <stdio.h>
#include <string.h>

struct Livre {
    char titre[100];
    char auteur[100];
    int annee;
};

struct Livre infoLivre() {
    struct Livre l;
    
    strcpy(l.titre, "La boite a merveille");
    strcpy(l.auteur, "Ahmed Sefrioui");
    l.annee = 1954;
    
    return l;
}

int main() {
    struct Livre l = infoLivre();
    
    printf("Titre: %s\n", l.titre);
    printf("Auteur: %s\n", l.auteur);
    printf("Annee: %d\n",l.annee);
    
    return 0;
}