// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa87970 Obja87970::Functiona87970
// CI hash: 0xa87970 ?Functiona87970@Obja87970@@QEBAIXZ
// Adapted bodies: none.
#include "Obja87970.h"

// Returns the packed number without its two low bits.
std::uint32_t Obja87970::Functiona87970() const
{
    return unk08 >> 2;
}
