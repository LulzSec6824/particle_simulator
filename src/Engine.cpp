#include "../header/Engine.hpp"
#include <cstdlib>

Color Engine::getRandColour() const {
    int random = rand() % 4;

    switch (random) {
    case 1:
        return C_ORANGE;
    case 2:
        return C_GOLDEN;
    case 3:
        return C_BRIGHT;
    default:
        return C_PALE;
    }
}

Engine::Engine() : e_grid{} {}

void Engine::updateInput(ParticleType type) {
    Vector2 m_pos = GetMousePosition();
    int x         = static_cast<int>(m_pos.x);
    int y         = static_cast<int>(m_pos.y);

    if (!isValid(x, y)) {
        return;
    }
    if (e_grid[x][y].type != AIR) {
        return;
    }

    e_grid[x][y].colour = getRandColour();
    e_grid[x][y].type   = type;
}

void Engine::updateEvent() {
    for (int idxH = WINDOW_HEIGHT - 2; idxH >= 0; idxH--) {
        for (int idxW = 0; idxW < WINDOW_WIDTH; idxW++) {
            if (e_grid[idxW][idxH].type == ParticleType::SAND) {
                if (e_grid[idxW][idxH + 1].type == ParticleType::AIR) {
                    Particle temp             = e_grid[idxW][idxH];
                    e_grid[idxW][idxH].type   = AIR;
                    e_grid[idxW][idxH].colour = BLACK;
                    e_grid[idxW][idxH + 1]    = temp;
                } else {
                    bool chooseLeft  = (rand() % 2) == 0;
                    int primaryDir   = chooseLeft ? -1 : 1;
                    int secondaryDir = chooseLeft ? 1 : -1;

                    if (isValid(idxW + primaryDir, idxH + 1) && e_grid[idxW + primaryDir][idxH + 1].type == ParticleType::AIR) {
                        Particle temp                       = e_grid[idxW][idxH];
                        e_grid[idxW][idxH].type             = AIR;
                        e_grid[idxW][idxH].colour           = BLACK;
                        e_grid[idxW + primaryDir][idxH + 1] = temp;
                    } else if (isValid(idxW + secondaryDir, idxH + 1) && e_grid[idxW + secondaryDir][idxH + 1].type == ParticleType::AIR) {
                        Particle temp                         = e_grid[idxW][idxH];
                        e_grid[idxW][idxH].type               = AIR;
                        e_grid[idxW][idxH].colour             = BLACK;
                        e_grid[idxW + secondaryDir][idxH + 1] = temp;
                    }
                }
            }
        }
    }
}

// void Engine::updateParticle() {}

void Engine::updateRender() {
    for (int idxH = 0; idxH <= WINDOW_HEIGHT; idxH++) {
        for (int idxW = 0; idxW <= WINDOW_WIDTH; idxW++) {
            if (idxH < WINDOW_HEIGHT && idxW < WINDOW_WIDTH && e_grid[idxW][idxH].type != ParticleType::AIR) {
                Color drawColor = (e_grid[idxW][idxH].type == ParticleType::STONE) ? DARKGRAY : e_grid[idxW][idxH].colour;
                DrawRectangle(idxW, idxH, 1, 1, drawColor);
            }
        }
    }
    DrawRectangle(0, 0, WINDOW_WIDTH, 1, WHITE);
    DrawRectangle(0, WINDOW_HEIGHT - 1, WINDOW_WIDTH, 1, WHITE);
    DrawRectangle(0, 0, 1, WINDOW_HEIGHT, WHITE);
    DrawRectangle(WINDOW_WIDTH - 1, 0, 1, WINDOW_HEIGHT, WHITE);
}