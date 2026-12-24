// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xc71790 (unmapped/support/Objc71790), with placeholder names for this address.
// SPDX-License-Identifier: CC0-1.0
// 0xc78c00 Objc78c00::Functionc78c00
// CI hash: 0xc78c00 ?Functionc78c00@Objc78c00@@QEAAXPEAXH@Z
// Adapted bodies: the compared body, from its twin 0xc71790 (unmapped/support/Objc71790.cpp).
#include "Objc78c00.h"

// Resizes to the first power of two, from eight, that holds twice the count.
void Objc78c00::Functionc78c00(void* a_context, std::int32_t a_count)
{
    const std::int32_t wanted = a_count * 2;
    std::int32_t capacity = 8;
    while (capacity < wanted) {
        capacity += capacity;
    }
    Resizec78e10(this, a_context, capacity);
}
