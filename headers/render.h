#pragma once

#include "scene.h"

struct Integrator {
    Integrator(Scene& scene);

    long long render(int spp, int sampleStrat);

    Scene scene;
    Texture outputImage;
};