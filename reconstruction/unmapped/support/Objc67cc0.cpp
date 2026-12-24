// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xc67ca0 (unmapped/support/Objc67ca0), with placeholder names for this address.
// SPDX-License-Identifier: CC0-1.0
// 0xc67cc0 Objc67cc0::Functionc67cc0
// CI hash: 0xc67cc0 ?Functionc67cc0@Objc67cc0@@QEAAXPEAXH@Z
// Adapted bodies: the compared body, from its twin 0xc67ca0 (unmapped/support/Objc67ca0.cpp).
#include "Objc67cc0.h"

// Resizes to the first power of two, from eight, that holds twice the count.
void Objc67cc0::Functionc67cc0(void* a_context, std::int32_t a_count)
{
    const std::int32_t wanted = a_count * 2;
    std::int32_t capacity = 8;
    while (capacity < wanted) {
        capacity += capacity;
    }
    Resizec67ee0(this, a_context, capacity);
}
