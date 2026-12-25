// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// Code origin: written from the pinned image listing, following the merged reconstruction/unmapped/support/FreeFunction_d16d60 (0xd16d60), which copies the same kind of pair.
// SPDX-License-Identifier: CC0-1.0
// 0xd114d0 Ownerd114d0::Ownerd114d0
// CI hash: 0xd114d0 ??0Ownerd114d0@@QEAA@AEBV0@@Z
// Adapted bodies: the copy of the function and its frame follows reconstruction/unmapped/support/FreeFunction_d16d60.cpp (0xd16d60).
#include "Ownerd114d0_d114d0.h"

// Copies the function reference, then the value.
Ownerd114d0::Ownerd114d0(const Ownerd114d0& a_source) : reference(a_source.reference)
{
    slot.AssignFrom(a_source.slot);
}
