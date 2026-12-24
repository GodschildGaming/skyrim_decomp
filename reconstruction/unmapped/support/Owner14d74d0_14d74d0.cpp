// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x14d74d0 Owner14d74d0::Function14d74d0
// CI hash: 0x14d74d0 ?Function14d74d0@Owner14d74d0@@QEAAXAEAV1@@Z
// Adapted bodies: none.
#include "Owner14d74d0_14d74d0.h"

#include <utility>

// Exchanges every member of this object with the same member of the other object, except unk10, which is not touched.
void Owner14d74d0::Function14d74d0(Owner14d74d0& other)
{
    std::swap(other.unk00, unk00);
    std::swap(other.unk08, unk08);
    std::swap(other.unk0C, unk0C);
    std::swap(other.unk18, unk18);
    std::swap(other.unk20, unk20);
    std::swap(other.unk28, unk28);
    std::swap(other.unk30, unk30);
    std::swap(other.unk38, unk38);
    std::swap(other.unk40, unk40);
}
