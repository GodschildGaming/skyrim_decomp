// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x675470 Character_675470::Function675470
// CI hash: 0x675470 ?Function675470@Character_675470@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x68cbc0 (skyrim_shared/actors/Character_68cbc0.cpp)
#include "Character_675470.h"

// Reads a bit field of the process, or gives all bits set when there is no process.
std::uint32_t Character_675470::Function675470() const
{
    if (currentProcess) {
        return currentProcess->Function6e8440();
    }
    return kNoProcess;
}
