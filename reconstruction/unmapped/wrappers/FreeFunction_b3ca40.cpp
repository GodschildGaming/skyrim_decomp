// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb3ca40 Functionb3ca40
// CI hash: 0xb3ca40 ?Functionb3ca40@@YAXPEAXPEBUHolderb3ca40@@MM0@Z
// Adapted bodies: none
// Functionb3ca40, Holderb3ca40, Interfaceb3ca40, iface0: GUESS(low) STANDIN
#include "FreeFunction_b3ca40.h"

// Forwards two floats and a pointer argument to a virtual slot on the dereferenced interface
void Functionb3ca40(void*, const Holderb3ca40* a_holder, float a_a0, float a_a1, void* a_a2)
{
    a_holder->iface0->Slot00A(a_a0, a_a1, a_a2);
}
