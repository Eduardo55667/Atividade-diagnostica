#include <stdio.h>
int main (){
float preco, desconto, valor_final;
printf("Digite o preco do produto: ");
    scanf("%f",&preco);
printf("Digite seu percentual de desconto:");
    scanf("%f",&desconto);
valor_final = preco - (preco * desconto / 100);
printf("o valor final do produto e: %f",valor_final);

return 0;
}