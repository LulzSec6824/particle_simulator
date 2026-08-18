#ifndef PARTICLESIM_ENGINE_HPP
#define PARTICLESIM_ENGINE_HPP

#include "Particle.hpp"

static constexpr auto WINDOW_HEIGHT = 800;
static constexpr auto WINDOW_WIDTH  = 800;

static constexpr Color C_ORANGE = {248, 163, 10, 255};
static constexpr Color C_GOLDEN = {255, 208, 0, 255};
static constexpr Color C_BRIGHT = {255, 252, 211, 255};
static constexpr Color C_PALE   = {255, 247, 116, 255};

class Engine {
  private:
    Particle e_grid[WINDOW_WIDTH][WINDOW_WIDTH];

    [[nodiscard]] bool isValid(int x, int y) const { return (x > 0 && x < WINDOW_WIDTH && y > 0 && y < WINDOW_HEIGHT); };
    Color getRandColour() const;

  public:
    Engine();
    ~Engine() = default;

    void updateInput(ParticleType type);
    void updateEvent();
    // void updateParticle();
    void updateRender();
};

#endif // PARTICLESIM_ENGINE_HPP
