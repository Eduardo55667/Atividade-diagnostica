#include <stdio.h>
int main (){
float salario_base, valor_hora_extra,horas_extras, salario_total;
printf ("Digitte seu salario base ");
        scanf("%f",&salario_base);
printf("Digite o valor da hora extra: ");
    scanf("%f",&valor_hora_extra);
printf("Digite a quantidade de horas extras que voce possui:");
    scanf("%f",&horas_extras);
salario_total = salario_base + (valor_hora_extra * horas_extras);
printf("O seu salario total e:%f",salario_total);

return 0;
}