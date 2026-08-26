#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");

    int esc;
    float raio;
    printf("Qual o raio do círculo? ");
    scanf("%f", &raio);
    printf("Escolha o que você deseja: Perímetro (1) ou Área (2): ");
    scanf(" %d", &esc);
    if (esc == 1){
        printf("O valor do perímetro é: %.2f", 2 * raio * 3.14);
    }
    else if (esc == 2){
        printf("O valor da área é: %.2f", 3.14 * raio * raio);
    }
    else{
        printf("Opção Inválida");
    }
    if (raio < 0.1 || raio > 100){
        printf("Valor do raio muito alto ou muito baixo");
    }

    return 0;
}
