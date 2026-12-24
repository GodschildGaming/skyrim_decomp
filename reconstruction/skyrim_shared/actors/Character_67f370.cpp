// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x675310 (reconstruction/skyrim_shared/actors/Actor_674b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x67f370 Character_67f370::Function67f370
// CI hash: 0x67f370 ?Function67f370@Character_67f370@@QEBAHXZ
// Adapted bodies: the compared body, from its twin 0x675310 (reconstruction/skyrim_shared/actors/Actor_674b70.cpp)
#include "Character_67f370.h"

// Returns the number the actor's process reports for its running package, or zero when there is no process.
std::int32_t Character_67f370::Function67f370() const
{
    if (currentProcess) {
        return currentProcess->Function6e9ab0();
    }
    return 0;
}
