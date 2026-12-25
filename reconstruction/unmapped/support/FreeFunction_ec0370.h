// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec0370, Scopeec0370, status, handle, unknown, Invokeec0370, Lastec0370, Translateec0370: GUESS(low)
#pragma once

struct Scopeec0370
{
    unsigned status;
    void* handle;
    char unknown[8];
    Scopeec0370(void*, unsigned, unsigned, bool, void*);
    ~Scopeec0370();
};

extern "C" __declspec(dllimport) int Invokeec0370(void*, void*, void*, void*);
extern "C" __declspec(dllimport) unsigned Lastec0370();
unsigned Translateec0370(unsigned error);

unsigned Functionec0370(void* source, void* a, void* b, void* c);
