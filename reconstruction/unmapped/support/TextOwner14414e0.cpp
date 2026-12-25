// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the container and its destructor are those of unmapped/support/FixedVector1281c90, instantiated the way unmapped/support/NumberedText1443420 does it.
// 0x14414e0 TextOwner14414e0::Destroy
// CI hash: 0x14414e0 ?Destroy@TextOwner14414e0@@SAXPEAU1@@Z
// Adapted bodies: the container in the included unmapped/support/FixedVector1281c90.h, used unchanged
#include "TextOwner14414e0.h"

// Destroys a_object, the texts first, and does not give its memory back. A null a_object is ignored.
void TextOwner14414e0::Destroy(TextOwner14414e0* a_object)
{
    if (a_object) {
        a_object->~TextOwner14414e0();
    }
}
