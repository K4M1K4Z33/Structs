#include <stdio.h>

struct Date {
    int jour;
    int mois;
    int annee;
};

int main() {
    struct Date d;
    struct Date *ptr = &d;
    
    ptr->jour = 11;
    ptr->mois = 9;
    ptr->annee = 2025;
    
    printf("Date: %d/%d/%d", d.jour, d.mois, d.annee);
    
    return 0;
}