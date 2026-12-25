// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1c55b0 Function1c55b0

#include "FreeFunction_1c55b0.h"

// Scans a_arr for an element passing all predicates, sets *a_visitor->found00 when found, and returns 0 once *a_visitor->found00 is true (1 otherwise).
std::uint32_t Function1c55b0(Arr_1c55b0* a_arr, Visitor_1c55b0* a_visitor)
{
    // NOTE: original function does not check a_arr, a_visitor, or a_visitor->found00 for null.
    std::uint32_t       result = 1u;
    const std::uint32_t count = a_arr->count10;
    if (count != 0u) {
        Elem_1c55b0**       it = a_arr->data00;
        Elem_1c55b0** const end = it + count;
        for (; it != end; ++it) {
            Elem_1c55b0* const elem = *it;
            if (elem != nullptr && Check1_1cc700(elem) && Check2_1cc6b0(elem) &&
                !IsEmpty_159a260(&elem->name58) && !CheckMgr_a69260(g_mgr21a36f8, &elem->name58)) {
                *a_visitor->found00 = true;
            }
            result = (*a_visitor->found00) ? 0u : 1u;
            if (result == 0u) {
                break;
            }
        }
    }
    return result;
}
