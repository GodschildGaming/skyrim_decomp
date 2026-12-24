// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x937d80 ActorValueMeter::ActorValueMeter
// CI hash: 0x937d80 ??0ActorValueMeter@@QEAA@PEAXI@Z
// Adapted bodies: none.
#include "ActorValueMeter_937d80.h"

// Builds the object from its arguments.
ActorValueMeter::ActorValueMeter(void* a_arg1, std::uint32_t a_arg2) :
    HUDMeter(a_arg1),
    unk48(a_arg2)
{
}
