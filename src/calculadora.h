//calculadora.h, interfaz de la calculadora

#ifndef CALCULADORA_H
#define CALCULADORA_H

#include <math.h> // Para sqrt() y log()

float sumar(float a, float b);
float restar(float a, float b);
float multiplicar(float a, float b);
float dividir(float a, float b, int *error);
float potencia(float base, float exponente);
float raiz_cuadrada(float x, int *error);
float logaritmo(float x, int *error);

#endif