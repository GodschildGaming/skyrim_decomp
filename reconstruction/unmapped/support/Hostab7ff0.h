// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Boolab7ff0, Mapab7ff0, Findab7ff0, Hostab7ff0, IsZeroab7ff0, value, unk00, unk08, map: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Boolab7ff0
{
    // Wraps a plain result.
    Boolab7ff0(bool a_value) :
        value(a_value)
    {
    }

    char value;  // 00
};

struct Mapab7ff0
{
    std::int32_t Findab7ff0(std::int64_t a_key, std::int32_t a_default) const;
};

struct Hostab7ff0
{
    void* unk00;    // 00
    void* unk08;    // 08
    Mapab7ff0 map;  // 10

    Boolab7ff0 IsZeroab7ff0(std::int32_t a_key) const;
};
