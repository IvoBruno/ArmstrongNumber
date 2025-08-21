#include <stdio.h>

int quantDigit(int num){
    int digit = 1;
    int valor = num;
    while(valor > 9){
        valor = valor/10;
        if (valor > 0){
            ++digit;
        }
    }
    return digit;
}

int potencia (int base, int exp){
    int resultado = 1;
    if (exp != 0){
        for (int i = 1; i <= exp; ++i){
            resultado *= base;
        } 
    }
    return resultado;
}

int isolaDigito(int num, int posicao){
    int digitIsolado = 0;
    digitIsolado = num % potencia(10, posicao);
    digitIsolado /= potencia(10, posicao - 1);
    return digitIsolado;
}

int armstrong(int num){
    int digit = quantDigit(num);
    int soma = 0;
    for (int i = 1;i <= digit;++i){
        soma += potencia(isolaDigito(num, i),digit);
    }
    if(soma == num){
        return num;
    } else{
        return 0;
    }
}

int main()
{
    int max;
    printf("Digite o numero maximo a ser testado: \n");
    scanf("%d", &max);

    printf("Os numeros de Armstrong no intevalo sao: \n");
    for(int i = 0; i <= max; ++i){
        if (armstrong(i)) {
            printf("%d ", i);
        }
    }
    return 0;
}
