#include <stdio.h>
#include <stdbool.h>

float numeroUno;
float numeroDos;

int menu(void)
{
    int opcion;

    printf("Elige una operación\n1. Sumar\n2. Restar\n3. Multiplicar\n4. Dividir\n0. Salir\n");
    scanf("%d", &opcion);
    if (opcion == 0)
    {
        return 0;
    }
    else
    {
        printf("Ingresa el primer número\n");

        scanf("%f", &numeroUno);

        printf("Ingresa el segundo número\n");

        scanf("%f", &numeroDos);

        return opcion;
    }
};

float sumar(float a, float b)
{
    return (a + b);
}

float restar(float a, float b)
{
    return (a - b);
}

float multiplicar(float a, float b)
{
    return (a * b);
}

float dividir(float a, float b)
{
    return (a / b);
}

int main(void)
{
    int eleccionOperacion;

    bool is_active = true;
    while (is_active)
    {
    eleccionOperacion = menu();

        switch (eleccionOperacion)
        {
        case 1:
            printf("%f\n", sumar(numeroUno, numeroDos));
            break;
        case 2:
            printf("%f\n", restar(numeroUno, numeroDos));
            break;
        case 3:
            printf("%f\n", multiplicar(numeroUno, numeroDos));
            break;
        case 4:
            if (numeroDos == 0)
            {
                printf("No puedes dividir por 0\n");
            }
            else
            {
                printf("%f\n", dividir(numeroUno, numeroDos));
            }
            break;

        case 0:
            is_active = false;
            printf("Se termino el programa\n");
            break;
        default:
            printf("Hubo una seleccion incorrecta, se mostrara el menu nuevamente!\n");
            break;
        }
    }

    return 0;
}