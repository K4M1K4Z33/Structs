#include <stdio.h>
#include <string.h>

struct Produit {
    char nom[50];
    float prix;
    int quantite;
};

int main() {
    struct Produit produits[3];
    
    strcpy(produits[0].nom, "Lait");
    produits[0].prix = 2.5;
    produits[0].quantite = 50;
    
    strcpy(produits[1].nom, "Pain");
    produits[1].prix = 1.2;
    produits[1].quantite = 100;
    
    strcpy(produits[2].nom, "Oeufs");
    produits[2].prix = 3.0;
    produits[2].quantite = 200;
    
    printf("=== STOCK ===\n");

    for(int i = 0; i < 3; i++) {
        printf("Nom: %s\n", produits[i].nom);
        printf("Prix: %.2f\n", produits[i].prix );
        printf("Quantite: %d\n", produits[i].quantite);
        printf("=============\n");
    }
    
    return 0;
}