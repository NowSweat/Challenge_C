#include <stdio.h>

int main(void)
{
    int valores[3] = {4, 7, 4};

    int suma = 0;
    int maximo = valores[0];
    int cantidad = sizeof(valores) / sizeof(valores[0]);

    for (int i = 0; i < cantidad; i++)
    {
        suma += valores[i];

        if (valores[i] > maximo)
        {
            maximo = valores[i];
        }
    }

    float promedio = (float)suma / cantidad;

    printf("Suma: %d\n", suma);
    printf("Maximo: %d\n", maximo);
    printf("Promedio: %.2f\n", promedio);

    return 0;
}
/*


PRIMER ERROR LOGICO:
El promedio daba 5.

SOLUCION:
Convertir suma a float cuando se vaya a hacer el promedio.

SEGUNDO ERROR LOGICO:
En el for, i <= 5, esto hacia que el for se ejecute una vez mas sin necesidad.

SOLUCION:
i < 5

*/