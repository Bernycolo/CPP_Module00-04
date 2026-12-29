# 42 C++ Modules (00 - 04) | Milestone 4

[**🇪🇸 Castellano**](#-castellano) **| [🇬🇧 English](#-english)**

## 🇪🇸 Castellano

### 📖 Descripción General

Este repositorio contiene las soluciones a los primeros cinco módulos de **C++ (Módulos 00 al 04)** pertenecientes al **Milestone 4** del Common Core de **42**. El objetivo principal de esta serie de proyectos es introducir los fundamentos de la **Programación Orientada a Objetos (POO)** utilizando el estándar **C++98**.

### 📂 Estructura del Repositorio

El repositorio está organizado de manera modular separando los archivos de cabecera (`includes`), los archivos fuente (`src`) y los enunciados oficiales (`subjects`):

```
.
├── Module_00/
├── Module_01/
│   ├── ex00/
│   │   ├── includes/    # Archivos de cabecera (.hpp)
│   │   ├── src/         # Archivos fuente (.cpp)
│   │   └── Makefile
│   ├── ex01/
│   └── ex02/
├── Module_02/
├── Module_03/
├── Module_04/
└── subjects/            # Enunciados oficiales en PDF de cada módulo
```

### 🛠️ Reglas Generales y Compilación

Todos los ejercicios cumplen estrictamente con las normas de la escuela:

* **Compilador y Flags:** `c++ -Wall -Wextra -Werror -std=c++98`
* **Prohibiciones:** Uso de librerías externas (C++11+, Boost), funciones de C (`*printf()`, `*alloc()`, `free()`), `using namespace <ns_name>`, palabra clave `friend`, y contenedores/algoritmos de la STL (permitidos únicamente a partir del Módulo 08).
* **Forma Canónica Ortodoxa:** Obligatoria a partir del Módulo 02 (Constructor por defecto, constructor de copia, operador de asignación y destructor).
* **Gestión de Memoria:** Cero fugas de memoria (*memory leaks*) al utilizar `new` y `delete`.

### 📚 Contenido de los Módulos

#### 🔹 Module 00: Namespaces, classes, member functions, stdio streams, initialization lists, static, const
Introducción a la sintaxis básica de C++, flujos de entrada/salida (`std::cin`, `std::cout`) y encapsulación.

* **`ex00` - Megaphone:** Programa que transforma los argumentos pasados por consola a mayúsculas.
* **`ex01` - My Awesome PhoneBook:** Agenda telefónica en memoria (sin asignación dinámica) que almacena hasta 8 contactos (`ADD`, `SEARCH`, `EXIT`) formateando la salida con `<iomanip>`.
* **`ex02` - The Job Of Your Dreams:** Reconstrucción del archivo fuente `Account.cpp` a partir de su cabecera (`Account.hpp`) y un archivo de logs históricos, trabajando con atributos y métodos `static`.

#### 🔹 Module 01: Memory allocation, pointers to members, references and switch statements
Comprensión profunda de la memoria (*Stack* vs *Heap*), referencias, punteros a miembros y manejo de archivos.

* **`ex00` - BraiiiiiiinnnzzzZ:** Creación de zombis en el *Heap* (`newZombie`) y en el *Stack* (`randomChump`), observando el ciclo de vida y llamada a destructores.
* **`ex01` - Moar brainz!:** Asignación de una horda de $N$ zombis en una única reserva de memoria (`new[]` y `delete[]`).
* **`ex02` - HI THIS IS BRAIN:** Demostración práctica de direcciones de memoria y valores entre una variable `std::string`, un puntero y una referencia.
* **`ex03` - Unnecessary violence:** Diferencias de diseño entre usar referencias (`HumanA`, siempre armado) y punteros (`HumanB`, puede estar desarmado) para compartir un objeto `Weapon`.
* **`ex04` - Sed is for losers:** Reemplazo de cadenas dentro de un archivo utilizando `std::ifstream` y `std::ofstream` (sin usar `std::string::replace`).
* **`ex05` - Harl 2.0:** Automatización de mensajes de log (`DEBUG`, `INFO`, `WARNING`, `ERROR`) mediante **punteros a funciones miembro**, evitando estructuras condicionales `if/else`.
* **`ex06` - Harl filter:** Filtrado de niveles de log de Harl utilizando la sentencia `switch` y su comportamiento *fall-through*.

#### 🔹 Module 02: Ad-hoc polymorphism, operator overloading and the Orthodox Canonical class form
Implementación de tipos numéricos personalizados, sobrecarga de operadores y diseño estándar de clases.

* **`ex00` - My First Class in Orthodox Canonical Form:** Creación de la clase `Fixed` (números de punto fijo con 8 bits fraccionarios) siguiendo la Forma Canónica Ortodoxa.
* **`ex01` - Towards a more useful fixed-point number class:** Conversión entre enteros, flotantes y punto fijo, además de la sobrecarga del operador de inserción (`<<`).
* **`ex02` - Now we're talking:** Sobrecarga de operadores de comparación (`>`, `<`, `>=`, `<=`, `==`, `!=`), aritméticos (`+`, `-`, `*`, `/`), incremento/decremento (`++`, `--`) y funciones estáticas `min` / `max`.
* **`ex03` - BSP:** Uso de la clase `Fixed` y una nueva clase `Point` para determinar mediante *Binary Space Partitioning* (áreas de triángulos) si un punto 2D está estrictamente dentro de un triángulo.

#### 🔹 Module 03: Inheritance
Herencia simple, encadenamiento de constructores/destructores y resolución del problema del diamante.

* **`ex00` - Aaaaand... OPEN!:** Creación de la clase base `ClapTrap` con gestión de puntos de vida, energía y daño de ataque.
* **`ex01` - Serena, my love!:** Clase derivada `ScavTrap` que hereda de `ClapTrap`, redefine `attack()` y añade la habilidad especial `guardGate()`.
* **`ex02` - Repetitive work:** Segunda clase derivada `FragTrap` con atributos propios y la habilidad `highFivesGuys()`.
* **`ex03` - Now it's weird!:** Implementación de `DiamondTrap` mediante **herencia múltiple y virtual** (`ScavTrap` y `FragTrap`), evitando la duplicación de la instancia base `ClapTrap` y manejando el sombreado (*shadowing*) de atributos.

#### 🔹 Module 04: Subtype Polymorphism, Abstract Classes, and Interfaces
Polimorfismo en tiempo de ejecución, copias profundas (*deep copy*), clases abstractas e interfaces puras.

* **`ex00` - Polymorphism:** Jerarquía `Animal`, `Dog` y `Cat` usando métodos `virtual` para lograr polimorfismo dinámico, contrastado con las clases `WrongAnimal` y `WrongCat` (enlace estático).
* **`ex01` - I don't want to set the world on fire:** Introducción de la clase `Brain` (100 ideas) asignada dinámicamente en `Dog` y `Cat`, asegurando destructores virtuales y **copias profundas** (*deep copies*).
* **`ex02` - Abstract class:** Conversión de `Animal` en una **clase abstracta** mediante métodos virtuales puros (`= 0`) para impedir su instanciación directa.
* **`ex03` - Interface & recap:** Sistema completo de inventario y magia (`AMateria`, `Ice`, `Cure`, `ICharacter`, `Character`, `IMateriaSource`, `MateriaSource`) aplicando interfaces puras en C++98 y gestión segura de memoria.

### 🚀 Uso y Ejecución

Cada ejercicio cuenta con su propio `Makefile`. Para compilar y ejecutar cualquier ejercicio:

```bash
cd Module_00/ex00
make
./megaphone "Hola 42!"
```

Para limpiar los archivos objeto y ejecutables:

```bash
make fclean
```

[⬆️ Volver al inicio](#42-c-modules-00---04--milestone-4)

---

## 🇬🇧 English

### 📖 Overview

This repository contains the solutions for the first five **C++ Modules (00 to 04)** from **Milestone 4** of the **42** Common Core. The main objective of this series is to introduce the core principles of **Object-Oriented Programming (OOP)** using the **C++98** standard.

### 📂 Repository Structure

The repository is organized modularly, separating header files (`includes`), source files (`src`), and the official project PDFs (`subjects`):

```
.
├── Module_00/
│   ├── ex00/
│   ├── ex01/
│   │   ├── includes/    # Header files (.hpp)
│   │   ├── src/         # Source files (.cpp)
│   │   └── Makefile
│   └── ex02/
├── Module_01/
├── Module_02/
├── Module_03/
├── Module_04/
└── subjects/            # Official PDF subjects for each module
```

### 🛠️ General Rules & Compilation

All exercises strictly adhere to the school's guidelines:

* **Compiler & Flags:** `c++ -Wall -Wextra -Werror -std=c++98`
* **Forbidden:** External libraries (C++11+, Boost), C functions (`*printf()`, `*alloc()`, `free()`), `using namespace <ns_name>`, the `friend` keyword, and STL containers/algorithms (only allowed from Module 08 onwards).
* **Orthodox Canonical Form:** Mandatory starting from Module 02 (Default constructor, copy constructor, copy assignment operator, and destructor).
* **Memory Management:** Zero memory leaks when allocating dynamic memory with `new` and `delete`.

### 📚 Modules Breakdown

#### 🔹 Module 00: Namespaces, classes, member functions, stdio streams, initialization lists, static, const
Introduction to basic C++ syntax, I/O streams (`std::cin`, `std::cout`), and encapsulation.

* **`ex00` - Megaphone:** A program that converts command-line arguments to uppercase.
* **`ex01` - My Awesome PhoneBook:** An in-memory phonebook (no dynamic allocation) storing up to 8 contacts (`ADD`, `SEARCH`, `EXIT`) with formatted output using `<iomanip>`.
* **`ex02` - The Job Of Your Dreams:** Recreating the missing `Account.cpp` source file based on `Account.hpp` and a log file, practicing `static` attributes and member functions.

#### 🔹 Module 01: Memory allocation, pointers to members, references and switch statements
In-depth understanding of memory (*Stack* vs *Heap*), references, pointers to member functions, and file streams.

* **`ex00` - BraiiiiiiinnnzzzZ:** Allocating zombies on the *Heap* (`newZombie`) vs the *Stack* (`randomChump`), observing object lifetimes and destructor calls.
* **`ex01` - Moar brainz!:** Allocating a horde of $N$ zombies in a single memory allocation (`new[]` and `delete[]`).
* **`ex02` - HI THIS IS BRAIN:** Practical demonstration comparing memory addresses and values of a `std::string` variable, a pointer, and a reference.
* **`ex03` - Unnecessary violence:** Architectural comparison between using references (`HumanA`, always armed) and pointers (`HumanB`, may be unarmed) to share a `Weapon` instance.
* **`ex04` - Sed is for losers:** String replacement inside files using `std::ifstream` and `std::ofstream` (without `std::string::replace`).
* **`ex05` - Harl 2.0:** Automating log messages (`DEBUG`, `INFO`, `WARNING`, `ERROR`) using **pointers to member functions**, avoiding `if/else` forests.
* **`ex06` - Harl filter:** Filtering Harl's log levels using the `switch` statement and its fall-through behavior.

#### 🔹 Module 02: Ad-hoc polymorphism, operator overloading and the Orthodox Canonical class form
Custom numeric types, operator overloading, and canonical class design.

* **`ex00` - My First Class in Orthodox Canonical Form:** Implementing the `Fixed` class (fixed-point numbers with 8 fractional bits) in Orthodox Canonical Form.
* **`ex01` - Towards a more useful fixed-point number class:** Converting between integers, floats, and fixed-point numbers, plus overloading the insertion (`<<`) operator.
* **`ex02` - Now we're talking:** Overloading comparison (`>`, `<`, `>=`, `<=`, `==`, `!=`), arithmetic (`+`, `-`, `*`, `/`), increment/decrement (`++`, `--`) operators, and static `min` / `max` functions.
* **`ex03` - BSP:** Using the `Fixed` class and a new `Point` class to determine via *Binary Space Partitioning* whether a 2D point lies strictly inside a triangle.

#### 🔹 Module 03: Inheritance
Single inheritance, constructor/destructor chaining, and solving the diamond problem.

* **`ex00` - Aaaaand... OPEN!:** Implementing the base `ClapTrap` class with hit points, energy points, and attack damage mechanics.
* **`ex01` - Serena, my love!:** Derived class `ScavTrap` inheriting from `ClapTrap`, overriding `attack()` and adding `guardGate()`.
* **`ex02` - Repetitive work:** Second derived class `FragTrap` with custom stats and the `highFivesGuys()` special ability.
* **`ex03` - Now it's weird!:** Implementing `DiamondTrap` via **multiple and virtual inheritance** (`ScavTrap` and `FragTrap`), ensuring a single `ClapTrap` subobject and handling attribute shadowing.

#### 🔹 Module 04: Subtype Polymorphism, Abstract Classes, and Interfaces
Runtime polymorphism, deep copies, abstract classes, and pure interfaces.

* **`ex00` - Polymorphism:** `Animal`, `Dog`, and `Cat` hierarchy using `virtual` functions for dynamic dispatch, contrasted with `WrongAnimal` and `WrongCat` (static binding).
* **`ex01` - I don't want to set the world on fire:** Adding a dynamically allocated `Brain` class (100 ideas) to `Dog` and `Cat`, ensuring virtual destructors and **deep copies**.
* **`ex02` - Abstract class:** Turning `Animal` into an **abstract class** using pure virtual functions (`= 0`) to prevent direct instantiation.
* **`ex03` - Interface & recap:** Complete inventory and materia system (`AMateria`, `Ice`, `Cure`, `ICharacter`, `Character`, `IMateriaSource`, `MateriaSource`) implementing C++98 interfaces and leak-free memory management.

### 🚀 Usage & Compilation

Each exercise includes its own `Makefile`. To compile and run any exercise:

```bash
cd Module_00/ex00
make
./megaphone "Hello 42!"
```

To clean object files and binaries:

```bash
make fclean
```

[⬆️ Back to Top](#42-c-modules-00---04--milestone-4)