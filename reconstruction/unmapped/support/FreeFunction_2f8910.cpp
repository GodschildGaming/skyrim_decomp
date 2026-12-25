// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2f8910 Function2f8910
// Adapted bodies: none
#include "FreeFunction_2f8910.h"

// When a_node is non-null with bit 10 of flags10 set, calls Function1670e0 and Function1893c0; always returns 1.
std::uint32_t Function2f8910(const Obj_2f8910* a_obj, void* a_arg, Node_2f8910* a_node)
{
    if (a_node && (static_cast<std::uint8_t>(a_node->flags10 >> 10) & 1u) != 0u) {
        void* res = Function1670e0(&a_node->sub70);
        Function1893c0(res, a_arg, a_obj->id08);
    }
    return 1u;
}
