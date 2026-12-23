// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione21fd0, Source_e21fd0, unknown0_e21fd0, flags_e21fd0, Output_e21fd0, enabled_e21fd0, Cursor_e21fd0, state_e21fd0, unknown35_e21fd0, Reset_e21fd0, SetScale_e21fd0, Begin_e21fd0, Advance_e21fd0: GUESS(low)
#pragma once

struct Source_e21fd0 {
    unsigned char unknown0_e21fd0[56];
    unsigned char flags_e21fd0;
};

struct Output_e21fd0 {
    unsigned char unknown0_e21fd0[104];
    bool enabled_e21fd0;
};

struct Cursor_e21fd0 {
    unsigned char unknown0_e21fd0[52];
    unsigned char state_e21fd0;
    unsigned char unknown35_e21fd0[91];
};

extern "C" void Reset_e21fd0(Output_e21fd0*);
extern "C" void SetScale_e21fd0(Output_e21fd0*, float);
extern "C" void Begin_e21fd0(Cursor_e21fd0*, Source_e21fd0*);
extern "C" void Advance_e21fd0(Cursor_e21fd0*, Output_e21fd0*);

void Functione21fd0(Source_e21fd0* source, Output_e21fd0* output, float scale);
