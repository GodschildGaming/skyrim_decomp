// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned1140, Base_ed1140, Copy_ed1140, Copy_ed1140::operator new, payload, flags, pool_ed1140, state_ed1140, initialize_ed1140, allocate_ed1140, deliver_ed1140: GUESS(low)
#pragma once

#include <cstddef>

extern "C" {
    extern int state_ed1140;
    extern unsigned char pool_ed1140[];
    void initialize_ed1140(void*, int*);
    void* allocate_ed1140(void*, std::size_t, unsigned, bool);
}

struct Base_ed1140 {
    virtual ~Base_ed1140();
    void* payload;
    unsigned flags;

    Base_ed1140(const Base_ed1140& source) : payload(source.payload), flags(source.flags & 1u) {}
};

struct Copy_ed1140 : Base_ed1140 {
    ~Copy_ed1140() override;

    static void* operator new(std::size_t size) {
        if (state_ed1140 != 2)
            initialize_ed1140(pool_ed1140, &state_ed1140);
        return allocate_ed1140(pool_ed1140, size, 0, false);
    }
};

extern "C" void deliver_ed1140(void*, Copy_ed1140*);

void Functioned1140(const Copy_ed1140* source, void* destination);
