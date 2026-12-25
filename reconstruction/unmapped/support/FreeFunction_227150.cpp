// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x227150 Function227150
// Adapted bodies: none.
#include "FreeFunction_227150.h"

// Stores *a_valuePtr into grid18[a_row * size10 + a_col], or invokes vtable slot 0x30 when null.
void Function227150(Obj227150* a_obj, std::uint32_t a_row, std::uint32_t a_col, const std::uint64_t* a_valuePtr)
{
    const std::uint32_t dim = a_obj->size10;
    if (a_row >= dim || a_col >= dim) {
        return;
    }
    if (a_valuePtr != nullptr) {
        a_obj->grid18[a_row * dim + a_col] = *a_valuePtr;
        return;
    }
    using Fn = void (*)(Obj227150*, std::uint32_t, std::uint32_t);
    reinterpret_cast<Fn>(a_obj->vtable00[0x30 / 8])(a_obj, a_row, a_col);
}
