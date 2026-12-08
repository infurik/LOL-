#include "features.hpp"
#include <cstring>

void Features::RagdollGravity::frameStageNotify(FrameStage frame) {
    if (!Interfaces::engine || !Interfaces::engine->IsInGame()) return;
    if (frame == FRAME_NET_UPDATE_POSTDATAUPDATE_END) {
        static ConVar* cl_ragdoll_gravity = Interfaces::convar->FindVar("cl_ragdoll_gravity");
        if (!cl_ragdoll_gravity) return;
        if (CONFIGBOOL("Visuals>World>World>Ragdoll Gravity")) {
            if (cl_ragdoll_gravity->GetInt() != -600) cl_ragdoll_gravity->SetValue(-600);
        } else if (cl_ragdoll_gravity->GetInt() != 600) {
            cl_ragdoll_gravity->SetValue(600);
        }
    }
}