#include <stdio.h>

int quantDigit(int* num){
    
}

int armstrong(int num){
    int digit = quantDigit(num);


}

int main()
{
    int max;
    printf("Digite o numero maximo a ser testado: \n");
    scanf("%d", max);

    printf("Os numeros de Armstrong no intevalo sao: \n");
    for(int i = 0; i <= max; ++i){
        if (armstrong(i)) printf("%d ", i);
    }
    return 0;
}
