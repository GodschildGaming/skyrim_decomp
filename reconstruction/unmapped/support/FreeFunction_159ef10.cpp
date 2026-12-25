// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x159ef10 Function159ef10
// Adapted bodies: none.
#include "FreeFunction_159ef10.h"

// Returns data08[a_index] when data08 is non-null and a_index < count10, otherwise nullptr.
void* Function159ef10(const Obj159ef10* a_obj, std::uint32_t a_index)
{
    void* const* data = a_obj->data08;
    if (data == nullptr || a_index >= a_obj->count10) {
        return nullptr;
    }
    return data[a_index];
}
