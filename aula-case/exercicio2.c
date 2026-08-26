#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");

    float km;
    int car, ec = 1;
        while (1) {
    printf("Digite o percurso em quilômetros: ");
    scanf("%f", &km);
    printf("Digite o tipo de carro: Tipo A (1), Tipo B (2), Tipo C (3)");
    scanf("%d", &car);
    switch (car){
        case 1:
            printf("O consumo estimmado em combustível é de %.2f litros\n", km / 12);
            break;
        case 2:
            printf("O consumo estimmado em combustível é de %.2f litros\n", km / 9);
            break;
        case 3:
            printf("O consumo estimmado em combustível é de %.2f litros\n", km / 8);
            break;
        default:
                    if (ec >= 4) {
            printf("Digita direito seu animal\n");
    }   else
            printf("Digitou errado, tente novamente\n");
            ec++;
            break;

    }

        }

    return 0;
}

