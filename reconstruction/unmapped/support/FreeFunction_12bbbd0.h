// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12bbbd0, Element_12bbbd0, storage, construct_12bbbd0, destroyRange_12bbbd0, Guard_12bbbd0, first, current, context: GUESS(low)
#pragma once

struct Element_12bbbd0 {
    unsigned char storage[136];
};

void construct_12bbbd0(void*, Element_12bbbd0*, Element_12bbbd0*);
void destroyRange_12bbbd0(Element_12bbbd0*, Element_12bbbd0*, void*);

struct Guard_12bbbd0 {
    Element_12bbbd0* first;
    Element_12bbbd0* current;
    void* context;

    ~Guard_12bbbd0()
    {
        destroyRange_12bbbd0(first, current, context);
    }
};

Element_12bbbd0* Function12bbbd0(Element_12bbbd0* source, Element_12bbbd0* end, Element_12bbbd0* output, void* context);
