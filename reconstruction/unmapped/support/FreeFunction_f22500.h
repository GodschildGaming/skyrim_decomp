// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf22500, Resourcef22500, Entryf22500, unknown, state, resource, Initializef22500, Preparef22500, Combinef22500: GUESS(low)
#pragma once

struct Resourcef22500
{
    unsigned char unknown[0x60];
    void* state;
};

struct Entryf22500
{
    unsigned char unknown[0x40];
    Resourcef22500* resource;
};

extern "C" void Initializef22500(Resourcef22500*);
extern "C" void Preparef22500(Resourcef22500*);
extern "C" void Combinef22500(float, Entryf22500*, Entryf22500*, bool, void*);

void Functionf22500(float weight, Entryf22500* first, Entryf22500* second, bool, void* context);
