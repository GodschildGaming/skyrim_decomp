// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Colorf8c280, Basef8c280, Propertyf8c280, g_defaultColorf8c280, values, unk08, color: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Colorf8c280
{
    float values[4];  // 00
};

class Basef8c280
{
public:
    explicit Basef8c280(void* a_owner);
    virtual ~Basef8c280();

    std::uint8_t unk08[0x40];  // 08
};

class Propertyf8c280 : public Basef8c280
{
public:
    Propertyf8c280();
    virtual ~Propertyf8c280();

    Colorf8c280 color;  // 48
};

extern Colorf8c280 g_defaultColorf8c280;
