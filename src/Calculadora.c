//calculadora.c, implementación de las funciones de la calculadora

#include "calculadora.h"
#include <math.h> // Para sqrt() y log()

float sumar(float a, float b) {
    return a + b;
}
float restar(float a, float b) {
    return a - b;
}
float multiplicar(float a, float b) {
    return a * b;
}
float dividir(float a, float b, int *error) {
    if (b == 0) {
        *error = 1; // Indica error de división por cero
        return 0; // Manejo de error simple (en pruebas se validará)
    }
    *error = 0; // No hay error
    return a / b;
}

float potencia(float base, float exponente) {
    return powf(base, exponente);
}

float raiz_cuadrada(float x, int *error) {
    if (x < 0) {
        *error = 1;
        return 0;
    }
    *error = 0;
    return sqrtf(x);
}

float logaritmo(float x, int *error) {
    if (x <= 0) {
        *error = 1;
        return 0;
    }
    *error = 0;
    return logf(x);
}