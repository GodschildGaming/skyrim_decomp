// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Element1383e20, storage, Assign1383e20, Function1383e20, elements, source, Function1383e20::Function1383e20: GUESS(low)
#pragma once

struct Element1383e20 {
    char storage[0x448];
    Element1383e20();
    ~Element1383e20();
};

void Assign1383e20(Element1383e20*, const Element1383e20*);

struct Function1383e20 {
    Element1383e20 elements[20];

    Function1383e20(const Function1383e20& source);  // compared: 0x1383e20
};
