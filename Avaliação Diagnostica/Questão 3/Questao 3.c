#include <stdio.h>
int main(){
    float raio, area, perimetro;
    float PI = 3.1416;
    printf("digite o raio do circulo: ");
        scanf("%f",&raio);
    area = PI * raio * raio;
    perimetro = 2 * PI * raio;

    printf("A area do circulo e: %f\n", area);
    printf("O perimetro do circulo e:%f",perimetro);

    return 0;
}