#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int ingresoDeUsuario;
    srand(time(NULL));

    int r;
    int i = 0;
    r = rand() % 100 + 1;
    printf("Bienvenido al juego de adivinanza!\nEstoy pensando en un numero entre 1 y 100\n");

    do
    {
        printf("\nTu intento: ");
        scanf("%d", &ingresoDeUsuario);

        i++;
        if (ingresoDeUsuario == r)
        {
            printf("Haz ganado! \n\nLo hiciste en %d\n", i);
        }
        else if (ingresoDeUsuario > r)
        {
            printf("El numero secreto es menor!\n\nLlevas %d intentos\n", i);
        }
        else
        {
            printf("El numero secreto es mayor!\n\nLlevas %d intentos\n", i);
        }

    } while (r != ingresoDeUsuario);

    return 0;
}