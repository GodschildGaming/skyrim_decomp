// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the declarations follow the pinned image listing, names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CallbackGuard, CallbackGuard::~CallbackGuard, Release, object, release: GUESS(low); only the two members and the teardown are known
#pragma once

// An object with the function that gives it back.
class CallbackGuard
{
public:
    using Release = void (*)(void* a_object);

    // Gives the object back, if there is a function for it, and forgets it.
    ~CallbackGuard()
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    void* object;     // 00
    Release release;  // 08
};
static_assert(sizeof(CallbackGuard) == 0x10, "CallbackGuard size");
