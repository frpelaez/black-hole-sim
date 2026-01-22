#pragma once
#include "photon.hpp"
#include "raylib.h"

class BlackHole {
public:
  Vector2 position;
  float mass;
  float schwarzschild_radius;

  BlackHole(float x, float y, float mass);

  void calculate_schwarzschild_radius();

  Vector2 calculate_pull(Photon &photon);

  void draw() const;
};
