#include "../include/blackhole.hpp"
#include "../include/photon.hpp"
#include "../include/raylib.h"
#include <vector>

int main() {
  const int screen_width = 1200;
  const int screen_height = 720;
  const bool draw_grid = 0;
  const float dt = 0.1f;

  InitWindow(screen_width, screen_height, "Black Hole Simulation");

  SetTargetFPS(60);

  BlackHole black_hole(screen_width / 3.0f, screen_height / 2.0f, 70000.0f);

  std::vector<Photon> photons;

  for (int y = screen_height / 10; y < screen_height / 2; y += 10) {
    photons.push_back(Photon(screen_width, y));
  }

  while (!WindowShouldClose()) {
    if (IsMouseButtonDown(MOUSE_BUTTON_LEFT)) {
      black_hole.position = GetMousePosition();
    }

    BeginDrawing();

    ClearBackground(DARKGRAY);

    // Grid
    if (draw_grid) {
      for (int i = 0; i < screen_width; i += screen_width / 20) {
        DrawLine(i, 0, i, screen_height, LIGHTGRAY);
      }
      for (int i = 0; i < screen_height; i += screen_width / 20) {
        DrawLine(0, i, screen_width, i, LIGHTGRAY);
      }
    }

    // Update
    for (Photon &photon : photons) {
      Vector2 force = black_hole.calculate_pull(photon);
      photon.apply_force(force);
      photon.update(dt);
    }

    // Draw
    black_hole.draw();

    for (const Photon &photon : photons) {
      photon.draw();
    }

    EndDrawing();
  }

  CloseWindow();

  return 0;
}
