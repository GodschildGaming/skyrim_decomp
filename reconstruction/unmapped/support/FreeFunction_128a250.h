// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function128a250, Element_128a250, storage, Range_128a250, first, last, capacityEnd, destroy_128a250: GUESS(low)
#pragma once

#include <memory>

struct Element_128a250 {
    unsigned char storage[56];
};
struct Range_128a250 {
    Element_128a250* first;
    Element_128a250* last;
    Element_128a250* capacityEnd;
};

extern "C" void destroy_128a250(Element_128a250*, Element_128a250*, Range_128a250*);

void Function128a250(Range_128a250* range);
