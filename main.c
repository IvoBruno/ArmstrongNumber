#include <stdio.h>
#include <math.h>

int quantDigit(int* num){
    int digit = 1;
    int valor = *num;
    while(valor > 9){
        valor = valor/10;
        if (valor > 0){
            ++digit;
        }
    }
    return digit;
}



int armstrong(int num){
    int digit = quantDigit(num);
    int soma = 0, check = -1;
    for (int i = 1;i < digit;++i){
        soma += pow(isolaDigit(num, i),digit);
    }
    if(soma == num){
        check = num;
    }
    return check;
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
