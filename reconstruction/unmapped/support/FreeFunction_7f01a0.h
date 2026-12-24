// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7f01a0, Source_7f01a0, Id_7f01a0, State_7f01a0, unknown, first, second, related, reserved, initial, current, GetId_7f01a0, GetRelated_7f01a0, Reset_7f01a0, Refresh_7f01a0: GUESS(low)
#pragma once

struct State_7f01a0
{
    char unknown[24];
    unsigned first, second, related;
    char reserved[44];
    float initial, current;
};

struct Id_7f01a0
{
    unsigned value;
    Id_7f01a0();
};

struct Source_7f01a0
{
    Id_7f01a0 GetId_7f01a0();
    Id_7f01a0 GetRelated_7f01a0();
};

extern "C" void Reset_7f01a0(State_7f01a0* state, unsigned flags);
extern "C" void Refresh_7f01a0(State_7f01a0* state);

void Function7f01a0(State_7f01a0* state, Source_7f01a0* first, Source_7f01a0* second, float value);  // compared: 0x7f01a0
