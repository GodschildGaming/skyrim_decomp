// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xc63470 PointerArrayImplementation::sub_140B873D0
// CI hash: 0xc63470 ?sub_140B873D0@PointerArrayImplementation@@UEAAXHPEAVRefCountedElement@@@Z
#include "PointerArrayImplementation_c63470.h"

// Replaces one element. The new one is counted first, so that storing the same object again keeps it alive.
void PointerArrayImplementation::sub_140B873D0(int a_index, RefCountedElement* a_value)
{
    if (a_value != nullptr) {
        a_value->AddReference();
    }
    if (elements[a_index] != nullptr) {
        elements[a_index]->RemoveReference();
    }
    elements[a_index] = a_value;
}
