#include <stdio.h>
#include <string.h>

struct Compte {
    char nom[50];
    int solde;
};

void modifierSolde(struct Compte *c, int montant) {
    c->solde += montant;
}

int main() {
    struct Compte c;
    strcpy(c.nom, "Ouyachou");
    c.solde = 500;
    
    modifierSolde(&c, 100);
    printf("Nom: %s\n", c.nom);
    printf("Solde bancaire: %d", c.solde);
    
    return 0;
}