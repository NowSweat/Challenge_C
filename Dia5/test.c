#include <stdio.h>

    // void increment(int *p)
    // {
    //     *p = *p + 5;
    // }

int main (void) 
{
    // int i = 10;

    // int *j = &i;

    // printf("I es %d\n", i);

    // increment(j);

    // printf("I tambien es %d\n", i);

    int numeroA = 10;
    int numeroB = 20;

    int *p = &numeroA;

    printf("%p\n", (void *)p); // Muestra la direccion
    printf("%d\n", *p);
    p = &numeroB;
    printf("Nueva direccion: %p\n", (void *)p);
    printf("Direccion de numeroB: %p\n", (void *)&numeroB);

    printf("%d\n", *p); // Muestra el valor

    *p = 30;

    printf("%d %d\n", numeroA, numeroB);

}