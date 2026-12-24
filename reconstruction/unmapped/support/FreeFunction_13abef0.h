// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13abef0, Callback13abef0, Channel13abef0, Ready13abef0, Submit13abef0, state, release, storage: GUESS(low)
#pragma once

struct Callback13abef0 {
    void* state;
    void (*release)(void*);

    inline Callback13abef0(Callback13abef0&& other) : state(other.state), release(other.release)
    {
        other.state = nullptr;
        other.release = nullptr;
    }

    inline ~Callback13abef0()
    {
        if (release) {
            release(state);
        }
        state = nullptr;
    }
};

struct Channel13abef0 {
    unsigned char storage[24];
};

bool Ready13abef0(Channel13abef0* previous);
void Submit13abef0(Channel13abef0* channel, Callback13abef0 callback);

void Function13abef0(Channel13abef0* channel, Callback13abef0 callback);  // compared: 0x13abef0
