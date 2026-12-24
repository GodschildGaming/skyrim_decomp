// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Flagba8360, Baseba8360, Weaponba8360, value, unk08, unk10: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Flagba8360
{
    std::int32_t value;  // 00
};

class Baseba8360
{
public:
    Baseba8360(Flagba8360 a_flag);
    virtual ~Baseba8360();

    std::uint64_t unk08;  // 08
    std::uint8_t unk10;   // 10
};

class Weaponba8360 : public Baseba8360
{
public:
    Weaponba8360(Flagba8360 a_flag);
};
