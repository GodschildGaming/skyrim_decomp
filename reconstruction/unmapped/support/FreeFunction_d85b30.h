// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond85b30, Refd85b30, prefix, references, Poold85b30, Slotsd85b30, Payloadd85b30, release, slots, reserved, dispose, poold85b30, Keyd85b30, tagged, initialized85b30, filld85b30, Entryd85b30, key, payload, value, remaining, Tabled85b30, entries, Ownerd85b30, table, findd85b30: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>

struct Refd85b30 {
    void* prefix;
    long references;
};

struct Poold85b30 {
    struct Slotsd85b30 {
        void* reserved[12];
        void (*dispose)(Poold85b30*, Refd85b30*);
    } *slots;
};

extern "C" Poold85b30* poold85b30;

struct Keyd85b30 {
    std::uintptr_t tagged;
    inline void release()
    {
        auto* ref = reinterpret_cast<Refd85b30*>(tagged & ~std::uintptr_t(3));
// Release the shared key atomically.
        if (_InterlockedExchangeAdd(&ref->references, -1) == 1)
            poold85b30->slots->dispose(poold85b30, ref);
    }
};

struct Payloadd85b30 {
    unsigned reserved;
    unsigned value;
    char remaining[16];
};

struct Entryd85b30 {
    void* key;
    Payloadd85b30 payload;
};

struct Tabled85b30 {
    Entryd85b30* entries;
};

struct Ownerd85b30 {
    char prefix[0x68];
    Tabled85b30 table;
};

extern "C" void initialized85b30(Keyd85b30*);
extern "C" void filld85b30(void*, Keyd85b30*);
extern "C" long long findd85b30(Tabled85b30*, Keyd85b30*);

extern "C" unsigned Functiond85b30(Ownerd85b30* owner, void* source);
