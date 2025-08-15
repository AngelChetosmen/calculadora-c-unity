// Test_calculadora.c, pruebas unitarias para la calculadora
/**
 * Comandos importantes:
 * 1. Compilar pruebas: gcc src/calculadora.c tests/test_calculadora.c unity/unity.c -o tests/test_calculadora -Isrc -Iunity -lm
 * 2. Ejecutar pruebas: ./tests/test_calculadora
 * 
 * Comando para compilar el programa principal:
 * gcc src/calculadora.c src/main.c -o calculadora -Isrc -lm
 * 
 * 
 * # Para pruebas:
 * gcc src/calculadora.c tests/test_calculadora.c unity/unity.c -o tests/test_calculadora -Isrc -Iunity -lm
 * # Para el programa principal:
 * gcc src/calculadora.c src/main.c -o calculadora -Isrc -lm
 */

#include "unity.h"
#include "../src/calculadora.h"

void setUp(void) {}
void tearDown(void) {}

void test_sumar(void) {
    TEST_ASSERT_EQUAL_FLOAT(5, sumar(2, 3));
}

void test_dividir_con_error(void) {
    int error;
    float resultado;

    // Test 1: División normal
    resultado = dividir(6, 3, &error);
    TEST_ASSERT_EQUAL_FLOAT(2, resultado);
    TEST_ASSERT_EQUAL_INT(0, error); // Verifica que no hay error

    // Test 2: División por cero
    resultado = dividir(6, 0, &error);
    TEST_ASSERT_EQUAL_FLOAT(0, resultado);
    TEST_ASSERT_EQUAL_INT(1, error); // Verifica que hay error
}

void test_potencia(void) {
    TEST_ASSERT_EQUAL_FLOAT(8, potencia(2, 3));
    TEST_ASSERT_EQUAL_FLOAT(0.125, potencia(2, -3));
}

void test_raiz_cuadrada(void) {
    int error;
    TEST_ASSERT_EQUAL_FLOAT(4, raiz_cuadrada(16, &error));
    TEST_ASSERT_EQUAL_INT(0, error);
    
    raiz_cuadrada(-1, &error);
    TEST_ASSERT_EQUAL_INT(1, error); // Error con números negativos
}

void test_logaritmo(void) {
    int error;
    TEST_ASSERT_FLOAT_WITHIN(0.001, 1.609, logaritmo(5, &error));
    TEST_ASSERT_EQUAL_INT(0, error);
    
    logaritmo(-5, &error);
    TEST_ASSERT_EQUAL_INT(1, error); // Error con números <= 0
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_sumar);
    RUN_TEST(test_dividir_con_error);
    RUN_TEST(test_potencia);
    RUN_TEST(test_raiz_cuadrada);
    RUN_TEST(test_logaritmo);
    return UNITY_END();
}