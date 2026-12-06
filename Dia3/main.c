#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main(void)
{
    int r; 
    srand(time(NULL));
    do{
        r = rand() % 100 + 1;
        printf("%d\n", r);
    } while( r != 10);
}