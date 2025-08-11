#include <stdio.h>


int main(){

    int i = 1;
    int secreto;
    printf("Escribe el numero secreto:\n");
    scanf("%d", &secreto);

    while (i <= secreto)
    {
        printf("%d\n", i);
        i++;
    }
    


}