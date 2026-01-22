#pragma once
#include "raylib.h"
#include <cmath>

inline Vector2 operator+(const Vector2 &a, const Vector2 &b) {
  return {a.x + b.x, a.y + b.y};
}

inline Vector2 operator-(const Vector2 &a, const Vector2 &b) {
  return {a.x - b.x, a.y - b.y};
}

inline Vector2 operator*(const Vector2 &a, float scale) {
  return {a.x * scale, a.y * scale};
}

inline Vector2 operator*(float scale, const Vector2 &a) {
  return {a.x * scale, a.y * scale};
}

inline Vector2 operator/(const Vector2 &a, float div) {
  return {a.x / div, a.y / div};
}

inline Vector2 &operator+=(Vector2 &a, const Vector2 &b) {
  a.x += b.x;
  a.y += b.y;
  return a;
}

inline float mag2(const Vector2 &a) { return a.x * a.x + a.y * a.y; }

inline float magnitude(const Vector2 &a) { return sqrtf(mag2(a)); }

inline void set_mag(Vector2 &a, float new_mag) {
  float mag = magnitude(a);
  a = a / mag;
  a = a * new_mag;
}
