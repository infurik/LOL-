#include "../../includes.hpp"
#include "hooks.hpp"
#include <algorithm>
#include <cstdint>

bool Hooks::CreateMove::hook(void* thisptr, float flInputSampleTime, CUserCmd* cmd) {
    original(thisptr, flInputSampleTime, cmd);
    return true;
}
