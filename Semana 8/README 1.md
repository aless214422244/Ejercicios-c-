# Sistema de Gestión de Citas – Clínica Salud+

## Descripción del proyecto

Este proyecto consiste en un sistema de consola desarrollado en **C++** que permite gestionar pacientes, doctores y citas médicas para una clínica.

El sistema utiliza **Programación Orientada a Objetos (POO)** y está diseñado a partir de un **diagrama UML** que muestra las relaciones entre las clases del sistema.

El programa permite registrar pacientes y doctores, agendar citas médicas, cancelar citas y generar reportes básicos.



# Tecnologías utilizadas

* Lenguaje: **C++**
* Paradigma: **Programación Orientada a Objetos (POO)**
* UML: **PlantUML**
* Compilador recomendado: **g++**



# Cómo compilar el programa

1. Abrir la terminal o consola.
2. Ir a la carpeta donde se encuentra el archivo `.cpp`.
3. Ejecutar el siguiente comando:


g++ Taller_UML_POO_CLINICA.cpp

Esto generará el ejecutable **clinica**.



# Cómo ejecutar el programa

En la misma terminal ejecutar:

Taller_UML_POO_CLINICA.exe

luego debera seleccionarse todo el programa y presionar control + n

Luego aparecerá un **menú interactivo** con las opciones del sistema.

# Justificación del UML

El sistema fue diseñado utilizando diferentes relaciones de UML:

### Herencia

Las clases **Paciente** y **Doctor** heredan de la clase **Persona**, lo que permite reutilizar atributos comunes como el nombre.

### Composición

Un **Paciente** tiene una **HistoriaClinica**.
Si el paciente se elimina, su historia clínica también se elimina.

### Agregación

La **Clinica** administra doctores, pero los doctores pueden existir fuera del sistema.

### Asociación

Una **Cita** está asociada a un **Paciente** y a un **Doctor**.

### Dependencia

La clase **Reporte** depende de **Clinica** para obtener información y generar estadísticas.


# Validaciones implementadas

El sistema incluye validaciones para evitar datos incorrectos:

* DNI del paciente debe tener **8 dígitos**.
* Edad del paciente debe estar entre **0 y 120**.
* Teléfono debe tener **9 dígitos**.
* Tarifa del doctor debe ser **mayor que 0**.
* No se permiten **citas duplicadas** (mismo doctor, misma fecha y hora).


# Manejo de excepciones

El sistema utiliza las siguientes excepciones:

* `std::invalid_argument` → Datos inválidos.
* `std::out_of_range` → Opciones de menú incorrectas.
* `std::runtime_error` → Operaciones inválidas.
* `EntidadNoEncontrada` → Excepción personalizada cuando no se encuentra un paciente, doctor o cita.


# Pruebas realizadas

## Prueba 1 – Registrar paciente válido

Entrada:

Nombre: Juan
DNI: 12345678
Edad: 20
Telefono: 987654321

Resultado:
Paciente registrado correctamente.

## Prueba 2 – DNI inválido

Entrada:

DNI: 1234

Resultado:

Error: DNI debe tener 8 digitos

## Prueba 3 – Tarifa inválida

Entrada:

Tarifa: -50

Resultado:

Error: Tarifa invalida

## Prueba 4 – Cita duplicada

Se intenta registrar dos citas con el mismo doctor en la misma fecha y hora.

Resultado:

Error: Cita duplicada

## Prueba 5 – Cancelar cita inexistente

Entrada:

ID cita: 10

Resultado:

Error: Cita no encontrada
