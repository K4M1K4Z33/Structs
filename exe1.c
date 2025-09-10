#include <stdio.h>
#include <string.h>

struct Personne {
    char nom[50];
    char prenom[50];
    int age;
};

int main() {
    struct Personne p;
    
    strcpy(p.nom, "Ouyachou");
    strcpy(p.prenom, "Omar");
    p.age = 19;
    
    printf("Nom: %s\n", p.nom);
    printf("Prenom: %s\n", p.prenom);
    printf("Age: %d\n",p.age);

    return 0;
}