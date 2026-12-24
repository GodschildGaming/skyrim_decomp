// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Objectd74fe0, primary, unknown, secondary, source, tail, Allocatord74fe0, reserved, release, Primaryd74fe0, Secondaryd74fe0, Based74fe0, Callbackd74fe0, Detachd74fe0, Destroyd74fe0, Poold74fe0, Deallocated74fe0, Functiond74fe0, object, flags: GUESS(low)
#pragma once

struct Objectd74fe0 {
    const void* primary;
    char unknown[16];
    const void* secondary;
    void* source;
    char tail[8];
};

struct Allocatord74fe0 {
    void (*reserved[12])();
    void (*release)(void*, void*);
};

extern "C" const void* const Primaryd74fe0[];
extern "C" const void* const Secondaryd74fe0[];
extern "C" const void* const Based74fe0[];
extern "C" void Callbackd74fe0();
extern "C" void Detachd74fe0(void*, void (*)(), Objectd74fe0*);
extern "C" void Destroyd74fe0(Objectd74fe0*);
extern "C" Allocatord74fe0** Poold74fe0;
extern "C" void Deallocated74fe0(Objectd74fe0*, unsigned long long);

Objectd74fe0* Functiond74fe0(Objectd74fe0* object, unsigned flags);  // compared: 0xd74fe0
