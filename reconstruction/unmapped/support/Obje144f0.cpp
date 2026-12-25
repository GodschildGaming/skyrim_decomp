// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xd782b0 (unmapped/support/Objd782b0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Adapted bodies: none.
// 0xe144f0 Obje144f0::Functione144f0
// CI hash: 0xe144f0 ?Functione144f0@Obje144f0@@QEBAEXZ
#include "Obje144f0.h"

// Returns one flag bit of unk30, as zero or one.
std::uint8_t Obje144f0::Functione144f0() const
{
    return (unk30 >> 1) & 1;
}
