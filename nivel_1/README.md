# Nivel 1: Cimientos del Motor - Ventana, Movimiento y Límites

Este primer nivel establece la base técnica de "THE BLUE PIXEL". El objetivo es lograr una comunicación fluida entre el hardware (teclado) y la representación gráfica (ventana).

## 1. El Ciclo de Vida (Game Loop)
La aplicación implementa un ciclo infinito en `main.c` que se ejecuta hasta que el usuario activa la señal de salida. Este ciclo se divide en cuatro fases críticas:
1. **Eventos**: Escucha qué hace el usuario (teclas, cerrar ventana).
2. **Actualización**: Calcula posiciones y resuelve físicas.
3. **Renderizado**: Dibuja el estado actual en un buffer oculto y luego lo muestra.
4. **Sincronización**: Un `SDL_Delay` de 16ms para mantener la ejecución cerca de los 60 cuadros por segundo (FPS).

## 2. Inicialización y Renderizado
Utilizamos la API moderna de SDL3 para crear el contexto gráfico:
- `SDL_CreateWindowAndRenderer`: Crea una ventana de 800x600 y un motor de dibujado (renderer) que utiliza la tarjeta gráfica (GPU).
- **FRect (Float Rectangles)**: En lugar de usar píxeles enteros, usamos coordenadas de punto flotante (`SDL_FRect`). Esto es vital para que, en niveles futuros, el movimiento sea suave independientemente de la resolución.

## 3. Mecánica de Movimiento
En este nivel, el movimiento se gestiona en `update.c` mediante **Polling de Estado**:
```c
const bool *keys = SDL_GetKeyboardState(NULL);
```
**¿Por qué no usar eventos de pulsación simple?**
Los eventos de pulsación (`KEY_DOWN`) tienen un retraso (delay) impuesto por el sistema operativo. Al consultar el estado directo de las teclas en cada ciclo del loop, logramos que el cuadrado azul responda instantáneamente y permita movimiento diagonal (presionando dos teclas a la vez).

## 4. Lógica de Colisión (Límites)
El cuadrado azul (Jugador) está confinado dentro de un rectángulo rojo (Boundary). La mecánica de colisión utilizada es un **AABB (Axis-Aligned Bounding Box)** simplificado:

1. Calculamos la posición futura del jugador basada en las teclas presionadas.
2. Antes de aplicar el movimiento, verificamos los bordes:
   - **Eje X**: Si `x < limite_izquierdo`, lo forzamos a ser igual al límite. Si `x + ancho > limite_derecho`, lo frenamos ahí.
   - **Eje Y**: Realizamos la misma lógica para el techo y el suelo.
3. Esto garantiza que el jugador nunca "atraviese" las paredes rojas.

## 5. Controles
| Acción | Tecla |
| :--- | :--- |
| Moverse | **W, A, S, D** |
| Salir | **ESC** o cerrar ventana |

## 6. Cómo ejecutar este nivel
Asegúrate de estar en la raíz del proyecto y utiliza las herramientas de automatización:

```bash
# Limpiar y compilar
make re

# Ejecutar
./engine_sdl3
```

---
*Este nivel demuestra que un motor gráfico no es más que una serie de cálculos matemáticos convertidos en señales de color para el monitor.*

