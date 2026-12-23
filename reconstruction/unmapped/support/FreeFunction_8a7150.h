// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8a7150, Arena8a7150, Link8a7150, owner, offset, reserved, data, unknown, head, resolve8a7150, reserve8a7150, finish8a7150: GUESS(low)
#pragma once

struct Arena8a7150;

struct Link8a7150 {
    Arena8a7150* owner;
    unsigned offset;
    unsigned reserved;
};

struct Arena8a7150 {
    unsigned char* data;
    unsigned char unknown[288];
    Link8a7150 head;

    Link8a7150 reserve8a7150(unsigned size);
    static inline Link8a7150* resolve8a7150(const Link8a7150& slot)
    {
        return slot.owner ? reinterpret_cast<Link8a7150*>(&slot.owner->data[slot.offset]) : nullptr;
    }
};

unsigned finish8a7150(Arena8a7150*, unsigned);

unsigned Function8a7150(void*, Arena8a7150* arena);
