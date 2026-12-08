#include "features.hpp"

void Features::NoFlash::frameStageNotify(FrameStage frame) {
    if (Interfaces::engine && Interfaces::engine->IsInGame() && Globals::localPlayer && Globals::localPlayer->maxFlashAlpha_ptr()) {
        const int targetAlpha = CONFIGBOOL("Visuals>World>World>No Flash") ? CONFIGINT("Visuals>World>World>No Flash Amount") : 255;
        if (*Globals::localPlayer->maxFlashAlpha_ptr() != targetAlpha) {
            *Globals::localPlayer->maxFlashAlpha_ptr() = targetAlpha;
        }
    }
}