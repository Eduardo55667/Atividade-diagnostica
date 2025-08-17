#include <stdio.h>
int main (){
    float celsius,  Fahrenheit;
     printf("Digite a temperatura em Celsius: ");
    scanf("%f",&celsius);
     Fahrenheit = (celsius * 9 / 5) + 32;
    printf("A conversao da temperatura de graus celsius para Fahrenheit e: %f  ",Fahrenheit);
 
    return 0;
}
