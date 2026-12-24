// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_10542b0.cpp (0x10542b0) to the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// NiCollisionSDM::Shutdown: CRASHLOGGER_PDB(59818@2026.10.24); mentioned only
// Functionf25ee0, Volumef25ee0, Pointf25ee0, Callbackf25ee0, g_callback331dd08, a_count, a_points: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Volumef25ee0;
struct Pointf25ee0;

// The parameters and the result are those of 0xf3e560, the function that gets registered.
// guess: it makes a bounding volume for a_count points.
using Callbackf25ee0 = Volumef25ee0* (*)(std::uint16_t a_count, const Pointf25ee0* a_points);

// The callback; NiCollisionSDM::Shutdown (0xf259f0) clears it.
extern Callbackf25ee0 g_callback331dd08;

Volumef25ee0* Functionf25ee0(std::uint16_t a_count, const Pointf25ee0* a_points);  // compared: 0xf25ee0
