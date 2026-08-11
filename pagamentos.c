#include <stdio.h>

float calcular_salario(float horas_trabalhadas, float valor_da_hora)
{
    float salario;
    float horas_extras;

    if (horas_trabalhadas > 40)
    {
        horas_extras = horas_trabalhadas - 40;

        salario = (40 * valor_da_hora) +
                  (horas_extras * valor_da_hora * 1.5);
    }
    else
    {
        salario = horas_trabalhadas * valor_da_hora;
    }

    return salario;
}
int main(){

char nome [30];
float horas_trabalhadas;
float valor_da_hora;
float salario_total;

printf ("digite seu nome\n");
fgets (nome, 30, stdin);

printf ("digite suas horas trabalhadas na semana\n");
scanf ("%f", &horas_trabalhadas);

printf ("valor da hora trabalhada\n");
scanf ("%f", &valor_da_hora);

salario_total = calcular_salario(horas_trabalhadas, valor_da_hora);

printf("resultado\n");

printf("Funcionario: %s", nome);

printf("Horas trabalhadas: %.2f\n", horas_trabalhadas);

printf("Valor da hora: R$ %.2f\n", valor_da_hora);

printf("Salario total: R$ %.2f\n", salario_total);

    return 0;
}