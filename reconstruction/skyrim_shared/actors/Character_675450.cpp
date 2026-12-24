// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x675450 Character_675450::Function675450
// CI hash: 0x675450 ?Function675450@Character_675450@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x68cbc0 (skyrim_shared/actors/Character_68cbc0.cpp)
#include "Character_675450.h"

// Reads a bit field of the process, or gives all bits set when there is no process.
std::uint32_t Character_675450::Function675450() const
{
    if (currentProcess) {
        return currentProcess->Function6e8430();
    }
    return kNoProcess;
}
