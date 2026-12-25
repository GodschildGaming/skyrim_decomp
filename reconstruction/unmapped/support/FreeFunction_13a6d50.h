// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: written from the pinned image listing; the steps follow the merged unit unmapped/support/FreeFunction_13a25b0, the container is that of FixedVector1281c90.h.
// SPDX-License-Identifier: CC0-1.0
// Function13a6d50, Values13a6d50, a_object, values: GUESS(low); what the elements are is unknown
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// Adapted bodies: Function13a25b0 in reconstruction/unmapped/support/FreeFunction_13a25b0.cpp (this repository, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector1281c90.h"

// guess: a list of 64-bit values with room for one. The code shows only that its elements need no destructor.
using Values13a6d50 = FixedVector1281c90<std::uint64_t, 1>;
static_assert(offsetof(Values13a6d50, count) == 0x18, "Values13a6d50::count offset");

// The image stores this function beside a pointer, as the function that frees it. The merged Obj13a6600.h declares it
// without the parameter, which its constructor does not need.
void Function13a6d50(void* a_object);  // compared: 0x13a6d50
