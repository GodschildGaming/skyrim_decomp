// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xe53830 Ownere53830::Functione53830
// CI hash: 0xe53830 ?Functione53830@Ownere53830@@QEAAX_K@Z
#include "Ownere53830.h"

// Moves the part to the offset.
void Ownere53830::Functione53830(std::uint64_t a_offset)
{
    unk70 = a_offset;
    --unk18->unk50;
    unk18->Set(true);
    unk18->Functione53520(unk60 + unk70, 0, unk18->IsSet(0x100));
}
