# Blue Pixel - Nivel 2: Carga Dinámica de Mapas

Este nivel marca un hito importante en el desarrollo del motor: la transición de valores "hardcodeados" a un sistema basado en datos. Ahora, el mundo del juego no está definido en el código, sino que se lee y se construye a partir de un archivo de texto externo (`map.txt`).

## 🚀 Cambios Principales

### 1. Sistema de Lectura de Mapas (`init.c`)
La lógica principal de este nivel reside en la función `load_map`. A diferencia del nivel anterior, el motor realiza ahora las siguientes acciones:

- **Detección de Dimensiones**: El programa abre el archivo, cuenta las filas y columnas, y calcula automáticamente el tamaño del mundo (`game->map_w` y `game->map_h`).
- **Gestión de Memoria Dinámica**: Se utiliza `malloc` para reservar el espacio exacto necesario para el mapa, permitiendo que cada nivel tenga un tamaño diferente sin necesidad de recompilar.
- **Parsing de Caracteres**:
    - `1`: Representa una pared (obstáculo).
    - `0`: Representa suelo (transitable).
    - `P`: Representa el punto de inicio del jugador. El motor guarda las coordenadas y luego limpia la celda para que sea transitable.

### 2. Renderizado Basado en Grid (`render.c`)
El renderizador ya no dibuja elementos arbitrarios. Ahora recorre la matriz bidimensional del mapa y, por cada `1` encontrado, dibuja un cuadrado rojo (`SDL_FRect`) utilizando la constante `TILE_SIZE`. Esto asegura que visualmente el mapa coincida perfectamente con la lógica de colisiones.

### 3. Colisiones AABB Mejoradas (`update.c`)
El sistema de colisiones ha evolucionado para trabajar con el sistema de rejilla (grid):
- La función `is_wall` traduce las coordenadas de píxeles del jugador a coordenadas de la matriz (dividiendo por `TILE_SIZE`).
- Se comprueban las **cuatro esquinas** del cuadrado del jugador para evitar que se "entierre" en las paredes al moverse.
- Se implementa **deslizamiento**: el movimiento en el eje X y el eje Y se calcula por separado, permitiendo que el jugador se deslice por una pared si se mueve en diagonal.

## 📂 Formato del Archivo `map.txt`

El mapa es un archivo de texto simple donde puedes diseñar el nivel visualmente:

```text
11111111
10000001
10P01001
11111111
```

## 🛠️ Cómo Modificar el Nivel

1. Abre el archivo `map.txt`.
2. Usa `1` para crear muros y `0` para pasillos.
3. Coloca una única `P` para decidir dónde aparece el jugador.
4. El motor se encargará del resto al iniciar.

## ⚙️ Requisitos Técnicos

- **SDL3**: Se utiliza la versión más reciente de SDL para la ventana, el renderizado y la gestión de eventos.
- **C Estándar**: Uso de `stdio.h` para el manejo de archivos y `stdlib.h` para la memoria dinámica.

---
*Este nivel sienta las bases para la creación de múltiples pantallas y niveles complejos mediante la simple sustitución del archivo de mapa.*