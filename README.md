# Calculadora en C con Pruebas Unitarias

>[!NOTE]
> **Autor**: AngelChetosmen  
> **Tecnologías**: C, Unity Test Framework, GCC  
> **Fecha**: Agosto 2025  

Este proyecto fue desarrollado como ejemplo práctico de **Programación Estructurada en C** con énfasis en:  
✔️ Manejo de funciones modularizadas  
✔️ Pruebas unitarias con Unity  
✔️ Gestión de errores robusta  

>[!IMPORTANT]
> **Requisitos**:  
> - Compilador GCC (versión 15.1.0 o superior)  
> - Framework Unity para pruebas unitarias  
> - Sistema operativo Windows/Linux  

URL:

```
https://github.com/AngelChetosmen/calculadora-c-unity.git
```

## 🚀 Características Principales

### 🔢 Operaciones Implementadas
| Operación        | Función              | Manejo de errores |
|-----------------|---------------------|------------------|
| Suma           | `sumar(a, b)`       | -                |
| Resta          | `restar(a, b)`      | -                |
| Multiplicación | `multiplicar(a, b)` | -                |
| División       | `dividir(a, b, &err)` | División por cero |
| Potencia       | `potencia(base, exp)` | -                |
| Raíz cuadrada  | `raiz_cuadrada(x, &err)` | Números negativos |
| Logaritmo      | `logaritmo(x, &err)`   | Valores ≤ 0      |

### 🧪 Sistema de Pruebas
- 100% cobertura de pruebas
- Validación de resultados y códigos de error
- Salida detallada en consola

## 🛠️ Requisitos Técnicos

```plaintext
- Compilador GCC (v15.1.0+ recomendado)
- Unity Test Framework v2.5.0
- Sistema operativo Windows/Linux/macOS
- Git (para control de versiones)

## Estructura del Proyecto
Proyecto_Calculadora/
├── src/
│   ├── calculadora.h    # Interfaz pública
│   ├── calculadora.c    # Implementación
│   └── main.c          # Programa principal
├── tests/
│   ├── test_calculadora.c  # Casos de prueba
│   └── CMakeLists.txt     # Configuración (opcional)
├── unity/
│   ├── unity.h          # Framework
│   └── unity.c
├── .gitignore
└── README.md           # Este archivo

## Instalación y Uso
- Programa Principal: 
gcc src/calculadora.c src/main.c -o bin/calculadora -Isrc -lm
./bin/calculadora

- Pruebas Unitarias: 
gcc src/calculadora.c tests/test_calculadora.c unity/unity.c -o bin/tests -Isrc -Iunity -lm
./bin/tests

- Salida Esperada: 
Ingrese dos números: 9 3
Suma: 12.00
Resta: 6.00
Multiplicación: 27.00
División: 3.00
Potencia (9^3): 729.00
Raíz cuadrada de 9: 3.00
Logaritmo natural de 9: 2.20

- Salida de pruebas exitosas: 
[PASS] test_sumar
[PASS] test_dividir_error
[PASS] test_potencia
--------------------
7 Tests 0 Failures 0 Ignored
OK

# Licencia
EUVA License - Ver Repositorio de Licencias de EUVA. 

