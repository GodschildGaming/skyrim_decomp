// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1179d20, Type1179d20, name1179d20, parent1179d20, g_type1179d20, Object1179d20, UnknownA1179d20, UnknownB1179d20, GetType1179d20, unknown1179d20, related1179d20, HasType1179d20, FindType1179d20: GUESS(low)
#pragma once

#include <cstdint>

struct Type1179d20 {
    const void* name1179d20;
    const Type1179d20* parent1179d20;
};
extern "C" const Type1179d20 g_type1179d20;

struct Object1179d20 {
    virtual void UnknownA1179d20() = 0;
    virtual void UnknownB1179d20() = 0;
    virtual const Type1179d20* GetType1179d20() = 0;
    std::uint8_t unknown1179d20[40];
    Object1179d20* related1179d20;
};

static inline bool HasType1179d20(Object1179d20* object)
{
    for (auto* type = object->GetType1179d20(); type; type = type->parent1179d20) {
        if (type == &g_type1179d20)
            return true;
    }
    return false;
}

static inline Object1179d20* FindType1179d20(Object1179d20* object)
{
    if (!object)
        return nullptr;
    return HasType1179d20(object) ? object : nullptr;
}

bool Function1179d20(Object1179d20* object);
