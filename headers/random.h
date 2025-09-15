#pragma once

#include <cstdlib>
#include <limits>
#include <functional>
#include <cmath>
#include <random>

#define M_PI 3.14159263f
#define M_PI2 1.57079632f
#define M_PI4 0.78539816f

// Utility Functions
inline float next_float() {
    // Returns a random real in [0,1).
    return (float)(rand() / (RAND_MAX + 1.0));
}

inline float half_uniform(float f) {
    return f-0.5f;
}

inline float hemisphere_sin(float f) {
    return std::sin(2*M_PI*f);
}

inline float hemisphere_cos(float f) {
    return std::cos(2*M_PI*f);
}

inline float hemisphere_root(float f) {
    return std::sqrt(std::max(0.0f, 1.0f - f*f));
}

Vector3f cosine_hemisphere();

inline int myRandomInt(int start, int end) {
    return std::floor(next_float()*(end-start+1)) + start;
}

Vector3f rectangle_sample(Vector3f center, Vector3f vx, Vector3f vy);