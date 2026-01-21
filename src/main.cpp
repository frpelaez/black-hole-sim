#include "../include/blackhole.hpp"
#include "../include/raylib.h"

int main() {
  const int screen_width = 800;
  const int screen_height = 600;

  InitWindow(screen_width, screen_height, "Black Hole Simulation");

  SetTargetFPS(60);

  BlackHole patrones(screen_width / 2.0f, screen_height / 2.0f, 30.0f);

  while (!WindowShouldClose()) {
    if (IsMouseButtonDown(MOUSE_BUTTON_LEFT)) {
      patrones.position = GetMousePosition();
    }

    BeginDrawing();

    ClearBackground(DARKGRAY);

    for (int i = 0; i < screen_width; i += screen_width / 20) {
      DrawLine(i, 0, i, screen_height, LIGHTGRAY);
    }
    for (int i = 0; i < screen_height; i += screen_width / 20) {
      DrawLine(0, i, screen_width, i, LIGHTGRAY);
    }

    patrones.draw();

    EndDrawing();
  }

  CloseWindow();

  return 0;
}
