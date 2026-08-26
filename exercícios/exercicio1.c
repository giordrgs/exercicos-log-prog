#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

int main(){
    setlocale(LC_ALL, "Portuguese");

    float val;
    printf("Digite o valor do produto: ");
    scanf("%f", &val);
    if (val < 20){
        printf("O valor de venda é %.2f", val  * 1.45);
    }
    else{
        printf("O valor de venda é %.2f", val *  1.3);
    }

    return 0;
}

