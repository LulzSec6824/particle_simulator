#ifndef PARTICLESIM_PARTICLE_HPP
#define PARTICLESIM_PARTICLE_HPP

#include "../thirdparty/raylib/src/raylib.h"
#include <cstdint>

enum ParticleType : uint8_t {
    AIR = 0,
    SAND,
    STONE
};

struct Particle {
    ParticleType type = AIR;
    Color colour      = BLACK;
};

#endif // PARTICLESIM_PARTICLE_HPP
