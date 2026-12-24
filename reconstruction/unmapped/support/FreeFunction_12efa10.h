// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12efa10, Handle12efa10, object, release, Registry12efa10, unknown, manager, allocate12efa10, Create12efa10, Destroy12efa10, GetRegistry12efa10, Register12efa10: GUESS(low)
#pragma once

struct Handle12efa10 {
    void* object;
    void (*release)(void*);

    ~Handle12efa10()
    {
        if (release)
            release(object);
    }
};

struct Registry12efa10 {
    unsigned char unknown[0x1a70];
    void* manager;
};


extern void* (*allocate12efa10)(unsigned);
void* Create12efa10(void*, void*, void*, void*);
void Destroy12efa10(void*);
Registry12efa10* GetRegistry12efa10();
void Register12efa10(void*, void*, Handle12efa10*);

void* Function12efa10(void* result, void* first, void* second, void* third);  // compared: 0x12efa10
