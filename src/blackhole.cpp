#include "../include/blackhole.hpp"
#include <corecrt.h>

BlackHole::BlackHole(float x, float y, float mass) : mass(mass) {
  position = {x, y};
  calculate_schwarzschild_radius();
}

void BlackHole::calculate_schwarzschild_radius() {
  // const float G = 1.0f;
  // const float c = 1.0f;
  const float scale = 1.0f;
  schwarzschild_raidus = (2 * mass) * scale;
}

void BlackHole::draw() const {
  DrawCircleV(position, schwarzschild_raidus, BLACK);
  DrawRing(position, schwarzschild_raidus * 1.5, schwarzschild_raidus * 3, 0,
           360, 0, Fade(ORANGE, 0.4f));
  DrawCircleLines(position.x, position.y, schwarzschild_raidus, GRAY);
}
