// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Obj1257d50.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1257b00 Obj1257b00::Function1257b00
// CI hash: 0x1257b00 ?Function1257b00@Obj1257b00@@QEAA_KPEAVTarget1257b00@@V?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: Obj1257b00::Function1257b00, after its twin 0x1257d50 (reconstruction/unmapped/support/Obj1257d50.cpp)
#include "Obj1257b00.h"

// Hands a copy of the callback to the target while enabled; the id is -1 when nothing was added.
std::size_t Obj1257b00::Function1257b00(Target1257b00* a_target, std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && a_target) {
        id = a_target->Slot02(a_callback);
    }
    return id;
}
