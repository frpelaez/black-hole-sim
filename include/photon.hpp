#pragma once
#include "raylib.h"
#include <deque>

class Photon {
public:
  const float c;
  Vector2 position;
  Vector2 velocity;
  std::deque<Vector2> trail;

  Photon(float x, float y);

  void apply_force(Vector2 &force);

  void update(float dt);

  void draw() const;
};
