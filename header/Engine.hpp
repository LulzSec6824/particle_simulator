#ifndef PARTICLESIM_ENGINE_HPP
#define PARTICLESIM_ENGINE_HPP

#include "Particle.hpp"

static constexpr auto WINDOW_HEIGHT = 800;
static constexpr auto WINDOW_WIDTH  = 800;

class Engine {
  private:
    Particle e_grid[WINDOW_WIDTH][WINDOW_WIDTH];

    [[nodiscard]] bool isValid(int x, int y) const;

  public:
    Engine();
    ~Engine();
    void updateEvent();
    void updateParticle();
    void updateRender();
};

#endif // PARTICLESIM_ENGINE_HPP
