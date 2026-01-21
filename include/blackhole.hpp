#pragma once
#include "raylib.h"

class BlackHole {
public:
  Vector2 position;
  float mass;
  float schwarzschild_radius;

  BlackHole(float x, float y, float mass);

  void calculate_schwarzschild_radius();

  void draw() const;
};
