// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESFaction: EXE_RTTI; named by the RTTI of the native-function dispatchers that call this function
#pragma once

#include "TESFaction_a09ac0.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template TESFaction* UnpackObject<TESFaction>(Variable& a_value, IVirtualMachine& a_vm);
}
