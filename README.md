Proyecto de Aula - Lógica de Programación (SD1002) | 2026-II
# Sistema-de-control-de-calificaciones
El programa permite llevar un control de notas, datos de estudiantes, y cálculo de definitivas. Adicional a esto, permite corregir la información siempre que sea necesario, o simplemente visualizarla para obtener la información.


## Integrantes
Juan Pablo Monsalve Yarce

## Descripción del Problema
En entornos académicos, el cálculo manual de notas por porcentajes y la clasificación cualitativa del rendimiento estudiantil puede generar errores aritméticos y pérdida de tiempo. Este programa soluciona esa necesidad mediante una aplicación en C++ que automatiza el registro de estudiantes, valida los porcentajes de evaluación y determina el nivel de desempeño académico.

## Funcionalidades
1. **Registro de estudiantes:** Permite ingresar uno o varios estudiantes con su nombre completo y número de cédula.
2. **Registro de calificaciones:** Asigna evaluaciones (nombre, nota de 0.0 a 5.0 y porcentaje) a un estudiante específico, validando que la suma de porcentajes no supere el 100%.
3. **Mostrar estudiante:** Muestra el listado completo de estudiantes registrados junto con su identificación.
4. **Consultar notas del estudiante:** Despliega el detalle de evaluaciones, notas y porcentajes registrados para un estudiante seleccionado.
5. **Consultar resultado final:** Calcula la nota definitiva  y clasifica el desempeño según la escala institucional:
   * **0.0 - 2.9:** Bajo
   * **3.0 - 3.9:** Básico
   * **4.0 - 4.7:** Alto
   * **4.8 - 5.0:** Superior
6. **Corregir datos del estudiante:** Permite modificar el nombre o la cédula de un estudiante ya registrado.
7. **Corregir nota:** Permite actualizar la calificación de una evaluación específica sin tener que reingresar todas las notas.

## Estructura del Repositorio
```text
sistema-control-calificaciones/
├── proyectofinal.cpp    # Código fuente principal con estructuras y funciones modulares
└── README.md            # Documentación del proyecto
```
## Instrucciones De Compilacion
g++ proyectofinal.cpp -o proyectofinal
./proyectofinal

Desde un IDE (VS Code, Dev-C++ o Code::Blocks):
Abrir el archivo proyectofinal.cpp.
Compilar y ejecutar el proyecto (Ctrl + F5 o botón Run en VS Code / F11 en Dev-C++).

## Ejemplos de uso 
Menu de control de calificaciones:
1. Registro de estudiantes.
2. Registro de calificaciones.
3. Mostrar estudiante.
4. Mostrar notas del estudiante.
5. Consultar resultado final.
6. Corregir datos de estudiante.
7. Corregir nota de estudiante.
0. Salir.
> 5

Seleccione el estudiante: 1
Estudiante: Juan Pablo
Nota definitiva: 4.35
Desempeno: Alto




