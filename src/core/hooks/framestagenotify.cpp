#include "../../includes.hpp"
#include "hooks.hpp"

void Hooks::FrameStageNotify::hook(void* thisptr, FrameStage frame) {
    if (!Interfaces::engine || !Interfaces::engine->IsInGame()) {
        original(thisptr, frame);
        return;
    }
    Globals::localPlayer = (Player*)Interfaces::entityList->GetClientEntity(Interfaces::engine->GetLocalPlayer());
    Features::SkyboxChanger::frameStageNotify(frame);
    Features::RecoilCrosshair::frameStageNotify(frame);
    Features::NoFlash::frameStageNotify(frame);
    Features::RagdollGravity::frameStageNotify(frame);
    Features::NoVisualRecoil::frameStageNotify(frame);

    if (frame == FRAME_RENDER_START) {
        cachePlayers();
    }

    original(thisptr, frame);
}
