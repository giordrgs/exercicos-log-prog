#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

int main(){
    setlocale(LC_ALL, "Portuguese");

    float preco;
    int cod;
    printf("Digite o preço do produto: ");
    scanf("%f", &preco);
    printf("Digite o código de origem do produto: ");
    scanf("%d", &cod);
    switch (cod){
        case 1:
            printf("%.2f - Sul", preco);
            break;
        case 2:
            printf("%.2f - Nordeste", preco);
            break;
        case 3:
            printf("%.2f - Norte", preco);
            break;
        case 4:
            printf("%.2f - Sudeste", preco);
            break;
        case 5:
            printf("%.2f - Leste", preco);
            break;
        case 6:
            printf("%.2f - Centro Oeste", preco);
            break;
        case 7:
            printf("%.2f - Oeste", preco);
            break;
        default:
            printf("%.2f - Importado", preco);
            break;
    }

    return 0;
}

