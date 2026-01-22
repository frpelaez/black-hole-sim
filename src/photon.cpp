#include "../include/photon.hpp"
#include "../include/constants.hpp"
#include "../include/raylib.h"
#include "../include/vec2ops.hpp"

Photon::Photon(float x, float y) : c(c_speed) {
  position = {x, y};
  velocity = {-c_speed, 0};
  trail = {};
}

void Photon::apply_force(Vector2 &force) {
  velocity += force;
  set_mag(velocity, c);
}

void Photon::update(float dt) {
  trail.push_back(position);
  position += velocity * dt;
  if (trail.size() > 50) {
    trail.pop_front();
  }
}

void Photon::draw() const {
  DrawCircleV(position, 2, YELLOW);
  for (int i = 0; i < static_cast<int>(trail.size() - 1); i++) {
    DrawLineEx(trail[i], trail[i + 1], 1.0f, YELLOW);
  }
}
