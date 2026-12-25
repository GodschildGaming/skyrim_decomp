// Source exposure: mixed (community headers, CrashLogger PDB names and the executable's RTTI through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xec2810 (reconstruction/unmapped/support/Objec2810.cpp); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4389f0 HeapBlockOwner::FreeOwnedBlock4389f0
// CI hash: 0x4389f0 ?FreeOwnedBlock4389f0@HeapBlockOwner@@QEAAXXZ
// Adapted bodies: none
#include "HeapBlockOwner_4389f0.h"

// Gives the block back to the engine heap, if there is one.
void HeapBlockOwner::FreeOwnedBlock4389f0()
{
    if (block) {
        FreeHeapBlock(block);
    }
}
