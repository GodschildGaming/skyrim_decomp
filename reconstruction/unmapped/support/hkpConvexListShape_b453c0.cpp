// Source exposure: binary-analysis (the pinned image listing and the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xb453c0 hkpConvexListShape::Func0F
// Adapted bodies: none.
// CI hash: 0xb453c0 ?Func0F@hkpConvexListShape@@UEAAXPEBGHPEAURecordb453c0@@@Z
#include "hkpConvexListShape_b453c0.h"

// For each key: the high byte picks a child shape, which is asked about the low byte alone; the record's packed value then keeps its low 16 bits, gets the child's index above bit 8 added and the high bits set.
void hkpConvexListShape::Func0F(const std::uint16_t* a_keys, std::int32_t a_count, Recordb453c0* a_out)
{
    for (std::int32_t i = 0; i < a_count; ++i, ++a_keys, ++a_out) {
        const std::uint32_t childIndex = *a_keys >> 8;
        std::uint16_t childKey = *a_keys & 0xFF;
        childShapes[childIndex]->Func0F(&childKey, 1, a_out);
        a_out->packed = ((childIndex << 8) + static_cast<std::uint16_t>(a_out->packed)) | kPackedHighBits;
    }
}
