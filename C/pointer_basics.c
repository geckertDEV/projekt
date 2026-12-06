// Uebungsprogramm: Pointer verstehen
#include <stdio.h>

int main() {
    int x = 10;
    int y = 20;
    int *pX = &x;   // pX enthaelt die Adresse von x

    printf("x: %i | Adresse von x: %p\n", x, (void *)&x);
    printf("pX zeigt auf: %p | Wert dort (*pX): %i\n", (void *)pX, *pX);
    printf("Adresse von pX selbst: %p\n", (void *)&pX);

    pX = &y;        // pX zeigt jetzt auf y
    printf("pX zeigt auf: %p | Wert dort (*pX): %i\n", (void *)pX, *pX);

    return 0;
}
