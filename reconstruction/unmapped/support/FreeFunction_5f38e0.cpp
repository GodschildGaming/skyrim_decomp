// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5f38e0 Function5f38e0

#include "FreeFunction_5f38e0.h"

#include <new>

// Initializes the object fields, copies the input text and shared pointer into place, and returns the object.
Obj5f38e0* Function5f38e0(
    Obj5f38e0*            a_self,
    std::uint32_t         a_field00,
    const char*           a_text,
    std::uint32_t         a_field18,
    std::shared_ptr<void> a_sp,
    void*                 a_ptr48)
{
    a_self->field00 = a_field00;
    ::new (&a_self->text08) Text5f38e0(a_text);
    a_self->field18 = a_field18;
    a_self->ptr28 = nullptr;
    a_self->field30 = 0u;
    ::new (&a_self->sp38) std::shared_ptr<void>(a_sp);
    a_self->ptr48 = a_ptr48;
    return a_self;
}
