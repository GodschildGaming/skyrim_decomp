// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione88e80, Modes_e88e80, unknown, primary, secondary, DispatchBasic_e88e80, DispatchSpecial_e88e80: GUESS(low)
#pragma once

struct Modes_e88e80
{
    int unknown;
    int primary;
    int secondary;
};

extern "C" void DispatchBasic_e88e80(Modes_e88e80*, void*, void*, float, void*, bool);
extern "C" void DispatchSpecial_e88e80(Modes_e88e80*, void*, void*, float, void*, bool);

void Functione88e80(Modes_e88e80* modes, void* input, void* output, float scale, void* context, bool alternate);
