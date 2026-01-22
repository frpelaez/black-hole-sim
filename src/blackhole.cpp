#include "../include/blackhole.hpp"
#include "../include/vec2ops.hpp"
#include "../include/constants.hpp"
#include <corecrt.h>

const float scale = 1.0f;

BlackHole::BlackHole(float x, float y, float mass) : mass(mass) {
  position = {x, y};
  calculate_schwarzschild_radius();
}

void BlackHole::calculate_schwarzschild_radius() {
  schwarzschild_radius = (2 * mass * G / (c_speed * c_speed)) * scale;
}

Vector2 BlackHole::calculate_pull(Photon &photon) {
  Vector2 pull = position - photon.position;
  float force = G * mass / mag2(pull);
  set_mag(pull, force);
  return pull;
}

void BlackHole::draw() const {
  DrawCircleV(position, schwarzschild_radius, BLACK);
  DrawRing(position, schwarzschild_radius * 1.5, schwarzschild_radius * 3, 0,
           360, 0, Fade(ORANGE, 0.4f));
  DrawCircleLines(position.x, position.y, schwarzschild_radius, GRAY);
}
