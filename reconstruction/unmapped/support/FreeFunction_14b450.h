// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14b450, Owner_14b450, Item_14b450, unknown, flags, gap, item, setFlag_14b450, isEnabled_14b450: GUESS(low)
#pragma once

struct Item_14b450 {
    unsigned char unknown[0x80];
    unsigned flags;
};

struct Owner_14b450 {
    unsigned char unknown[0x68];
    unsigned flags;
    unsigned char gap[0x5c];
    Item_14b450* item;
};

inline void setFlag_14b450(Owner_14b450* owner, bool enabled)
{
    const unsigned mask = 0x2000000;
    const unsigned flags = owner->flags;
    const unsigned cleared = flags & ~mask;
    const unsigned set = flags | mask;
    owner->flags = !enabled ? cleared : set;
}

inline bool isEnabled_14b450(const Item_14b450* item)
{
    return item && (item->flags & 0x200000);
}

void Function14b450(Owner_14b450* owner, Item_14b450* item);
