#include <stdio.h>

struct Cercle {
    float rayon;
};

void Aire(struct Cercle c) {
    float aire = 3.14 * c.rayon * c.rayon;
    printf("Aire de cercle: %.2f", aire);
}

int main() {
    struct Cercle c;
    c.rayon = 4.2;
    Aire(c);
    
    return 0;
}