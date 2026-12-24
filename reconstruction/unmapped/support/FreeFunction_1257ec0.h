// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1257ec0, Callback_1257ec0, moveTo, release, reserved0, reserved2, reserved3, Slot_1257ec0, storage, target, reset, Owner_1257ec0, unknown, slot: GUESS(low)
#pragma once

struct Callback_1257ec0 {
    virtual void reserved0() = 0;
    virtual Callback_1257ec0* moveTo(void*) = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual void release(bool) = 0;
};

struct Slot_1257ec0 {
    unsigned char storage[56];
    Callback_1257ec0* target;

    void reset()
    {
        if (target) {
            target->release(static_cast<void*>(target) != storage);
            target = nullptr;
        }
    }
};

struct Owner_1257ec0 {
    char unknown[0xf8];
    Slot_1257ec0 slot;
};

void Function1257ec0(Owner_1257ec0* owner, Slot_1257ec0* source);
