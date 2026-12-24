// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona783a0, Recorda783a0, Lista783a0, Groupa783a0, destroyTaila783a0, releasea783a0, disposea783a0, cleara783a0, first, second, tail, data, reserved, count, prefix, records, reseta783a0: GUESS(low)
#pragma once

#include <cstdint>

struct Recorda783a0 {
    void* first;
    void* second;
    std::uint8_t tail[0x28];
};

struct Lista783a0;
extern "C" void cleara783a0(Lista783a0* records);

struct Lista783a0 {
    Recorda783a0** data;
    std::uint64_t reserved;
    unsigned count;

    void reseta783a0()
    {
        if (data) {
            cleara783a0(this);
            count = 0;
        }
    }
};

struct Groupa783a0 {
    std::uint8_t prefix[0x18];
    Lista783a0 records;
};

extern "C" void destroyTaila783a0(std::uint8_t* tail);
extern "C" void releasea783a0(void** value);
extern "C" void disposea783a0(Recorda783a0* record, std::uint64_t size);

void Functiona783a0(Groupa783a0* group);
