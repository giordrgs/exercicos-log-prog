#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");

    float km;
    int car;
    printf("Digite o percurso em quilômetros: ");
    scanf("%f", &km);
    printf("Digite o tipo de carro: Tipo A (1), Tipo B (2), Tipo C (3)");
    scanf("%d", &car);
    switch (car){
        case 1:
            printf("Oconsumo estimmado em combustível é de %.2f litros", km / 12);
            break;
        case 2:
            printf("Oconsumo estimmado em combustível é de %.2f litros", km / 9);
            break;
        case 3:
            printf("Oconsumo estimmado em combustível é de %.2f litros", km / 8);
            break;
        default:
            printf("opção Inválida");
            break;
    }
    return 0;
}

