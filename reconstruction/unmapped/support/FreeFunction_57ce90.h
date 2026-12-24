// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Argument57ce90, Release57ce90, owner, argument, value, type, Managed57ce90, g_receiver57ce90, g_mode57ce90, g_context57ce90, g_name57ce90, Invoke57ce90, receiver, context, result, name, arguments, count, special, Function57ce90: GUESS(low)
#pragma once

struct Argument57ce90;
void Release57ce90(void* owner, Argument57ce90* argument, void* value);

struct Argument57ce90 {
    void* owner;
    unsigned type;
    void* value;

    inline bool Managed57ce90() const
    {
        return (type & 64) != 0;
    }

    inline ~Argument57ce90()
    {
        if (Managed57ce90()) {
            Release57ce90(owner, this, value);
        }
    }
};

extern void* g_receiver57ce90;
extern unsigned g_mode57ce90;
extern void* g_context57ce90;
extern const char g_name57ce90[];
void Invoke57ce90(void* receiver, void* context, void* result, const char* name,
    Argument57ce90* arguments, unsigned long long count, bool special);

void Function57ce90(void* value);
