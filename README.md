# THE BLUE PIXEL - Proyecto Educativo de Motores Gráficos

## Objetivo
El objetivo principal de este proyecto es el aprendizaje autodidacta del desarrollo de videojuegos y la arquitectura de motores gráficos desde sus cimientos. A través de este repositorio, se explorarán los conceptos fundamentales de la programación de bajo nivel aplicada a gráficos, gestión de memoria y lógica de tiempo real.

----
Es importante destacar que, en estos niveles, el enfoque principal estará en el desarrollo de las mecánicas del juego, asumiendo que los archivos de mapa proporcionados son válidos y bien formados.

----
Este es un viaje de aprendizaje incremental donde cada avance será documentado de forma independiente para facilitar la comprensión de las herramientas utilizadas.

## El Lenguaje: C
Se ha seleccionado **C** como lenguaje base por las siguientes razones:
- **Control de Memoria**: Entender la gestión manual de recursos (stack vs heap).
- **Rendimiento**: Minimizar la sobrecarga entre el código y el hardware gráfico.
- **Estándar de la Industria**: La mayoría de los motores de juego comerciales están escritos o tienen sus bases en C/C++.

## La Biblioteca: SDL3
**SDL3 (Simple DirectMedia Layer)** es la herramienta principal para interactuar con el hardware. Se utiliza para gestionar:
- Creación de ventanas y contextos gráficos.
- Acceso a periféricos de entrada (Teclado, Ratón, Gamepads).
- Renderizado acelerado por hardware de forma multiplataforma.

Al usar la versión 3, nos enfocamos en las características más modernas y eficientes de la biblioteca.

## Herramientas de Desarrollo
Para la construcción de este proyecto se utilizan herramientas estándar de entornos Unix:

- **Compilador**: `gcc` o `clang`.
- **Sistema de Construcción**: `Make` para automatizar la compilación modular.
- **pkg-config**: Para la gestión de rutas y flags de las bibliotecas del sistema.

## Estructura de Documentación
El aprendizaje se divide en hitos. Cada uno contará con su propia documentación específica:

1. **Documentación General**: Este archivo.
2. **Documentación de Funcionalidad**: Archivos detallados por cada etapa del desarrollo (ej. "Primer uso y ventana", "Físicas y colisiones", etc.), que explican el *qué* y el *cómo* de las mecánicas implementadas en ese paso.

---
*THE BLUE PIXEL - Un proyecto para aprender, experimentar y construir.*
