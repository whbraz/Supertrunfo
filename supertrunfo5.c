#include <stdio.h>

int main(){
/*
Incremento (++)
Pré-Incremento ++a
Pós-Incremento a++
Decremento (--)
Pré-Decremento --a
Pós-decremento a--
*/
int numero1 = 1, resultado;


printf("Antes incremento: %d\n", numero1);
//numero1 = numero1 +1;
//numero1 += 1;
//Pos incremento
//resultado = numero1;
//numero++;
resultado =numero1++;
//printf("apos incremento: %d\n", numero1);
printf("Apos o Pós- incremento - Numero 1: %d - Resultado: %d\n", numero1, resultado);

resultado =++numero1;

printf("Apos o Pré- incremento - Numero 1: %d - Resultado: %d\n", numero1, resultado);

//numero1 = numero1 - 1;
//numero1 -= 1;
//numero1--;
//printf("apos incremento: %d\n", numero1);
resultado = numero1--;
printf("Apos o Pós- Dencremento - Numero 1: %d - Resultado: %d\n", numero1, resultado);


resultado = --numero1;
printf("Apos o Pré- Dencremento - Numero 1: %d - Resultado: %d\n", numero1, resultado);
}