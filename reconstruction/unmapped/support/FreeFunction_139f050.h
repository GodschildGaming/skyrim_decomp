// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Element_139f050, storage, construct_139f050, allocator, destination, source, destroyRange_139f050, first, last, Guard_139f050, Function139f050: GUESS(low)
#pragma once

struct Element_139f050 {
    unsigned char storage[136];
};

void construct_139f050(void* allocator, Element_139f050* destination, Element_139f050* source);
void destroyRange_139f050(Element_139f050* first, Element_139f050* last, void* allocator);

struct Guard_139f050 {
    Element_139f050* first;
    Element_139f050* last;
    void* allocator;

    ~Guard_139f050()
    {
        destroyRange_139f050(first, last, allocator);
    }
};

Element_139f050* Function139f050(Element_139f050* first, Element_139f050* last, Element_139f050* destination, void* allocator);
