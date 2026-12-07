#include <stdio.h>

int main(void)
{
    int cantidadUsuario = 0;

    printf("Cuantos valores va a tener el array?");
    scanf("%d", &cantidadUsuario);

    if (cantidadUsuario < 1)
    {
        printf("No puede elegir menos que 1");
    }
    else if (cantidadUsuario > 10)
    {
        printf("No puede elegir mas que 10");
    }
    else
    {
        float array[cantidadUsuario];
        int i;
        float suma = 0.0f;

        for (i = 0; i < cantidadUsuario; i++)
        {
            printf("Asigne el valor de la posicion %d\n", i);
            scanf("%f", &array[i]);
        }
        float valorMaximo = array[0];
        float valorMinimo = array[0];
        for (i = 0; i < cantidadUsuario; i++)
        {
            suma += array[i];
            
            if (array[i] > valorMaximo)
            {
                valorMaximo = array[i];
            }
            if (valorMinimo > array[i])
            {
                valorMinimo = array[i];
            }
        }

        // PROMEDIO

        float promedio = suma / cantidadUsuario;
        printf("Valor maximo es: %f\n", valorMaximo);
        printf("Valor minimo es: %f\n", valorMinimo);
        printf("Promedio: %f\n", promedio);
        printf("Suma: %f\n", suma);
    }
    return 0;
}