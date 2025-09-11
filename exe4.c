#include <stdio.h>

struct Point {
    int x;
    int y;
};

int main() {
    struct Point p;
    struct Point *ptr = &p;
    
    ptr->x = 10;
    ptr->y = 20;
    
    printf("x: %d, y: %d", p.x, p.y);
    return 0;
}