// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Descriptor67e250, reserved, flags, HasFlag67e250, bits, index, Item67e250, descriptor, Source67e250, bonus, Values67e250, Reserved67e250, Get67e250, Manager67e250, values, g_manager67e250, Bonus67e250, Adjust67e250, amount, factor, Apply67e250, manager, item, Function67e250, source: GUESS(low)
#pragma once

struct Descriptor67e250 {
    char reserved[56];
    unsigned flags;

    static inline bool HasFlag67e250(unsigned bits, unsigned index)
    {
        return (bits >> index) & 1;
    }
};
struct Item67e250 {
    char reserved[64];
    Descriptor67e250* descriptor;
};
struct Source67e250 {
    char reserved[112];
    char bonus;
};
struct Values67e250 {
    virtual void Reserved67e250();
    virtual float Get67e250(unsigned index);
};
struct Manager67e250 {
    char reserved[184];
    Values67e250 values;
};
extern "C" Manager67e250* g_manager67e250;
extern "C" float Bonus67e250(char* bonus);
extern "C" float Adjust67e250(float amount, float factor);
extern "C" bool Apply67e250(Manager67e250* manager, Item67e250* item, int amount);

bool Function67e250(Item67e250* item, int amount, Source67e250* source);
