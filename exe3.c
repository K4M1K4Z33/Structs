#include <stdio.h>

struct Rectangle {
    int longueur;
    int largeur;
};

int aire(struct Rectangle r) {
    return r.longueur * r.largeur;
}

int main() {
    struct Rectangle r = {5, 3};
    printf("Aire: %d", aire(r));
    return 0;
}