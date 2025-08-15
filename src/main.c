// main.c, programa principal de la calculadora
#include <stdio.h>
#include "calculadora.h"

int main() {
    float a, b;
    int error;

    printf("Ingrese el primer numero: ");
    scanf("%f", &a);
    printf("Ingrese el segundo numero: ");
    scanf("%f", &b);

    // Operaciones básicas
    printf("\tResultados:\n");
    printf("\t=========================\n");

    printf("Suma: %.2f\n", sumar(a, b));
    printf("Resta: %.2f\n", restar(a, b));
    printf("Multiplicacion: %.2f\n", multiplicar(a, b));
    
    // División con manejo de error
    float div = dividir(a, b, &error);
    if (error) {
        printf("Division: Error (div/0)\n");
    } else {
        printf("Division: %.2f\n", div);
    }

    printf("Potencia (a^b): %.2f\n", potencia(a, b));
    
    // Raíz cuadrada con manejo de error
    float raiz = raiz_cuadrada(a, &error);
    if (error) {
        printf("Raiz cuadrada de a: Error (negativo)\n");
    } else {
        printf("Raiz cuadrada de a: %.2f\n", raiz);
    }
    
    // Logaritmo con manejo de error
    float log = logaritmo(a, &error);
    if (error) {
        printf("Logaritmo natural de a: Error (<=0)\n");
    } else {
        printf("Logaritmo natural de a: %.2f\n", log);
    }
    printf("\t=========================\n");

    return 0;
}