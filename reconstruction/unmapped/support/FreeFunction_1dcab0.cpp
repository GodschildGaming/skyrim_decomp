// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1dcab0 Function1dcab0
// Adapted bodies: none.
#include "FreeFunction_1dcab0.h"

// Set or clear the selected flag, ignoring negative indices.
void Function1dcab0(Flags1dcab0* flags, int index, bool enabled)
{
    if (index < 0)
        return;

// NOTE: Nonnegative indices must fit the 16-bit flag field.
    const auto mask = static_cast<unsigned short>(1u << index);
    if (enabled)
        flags->bits |= mask;
    else
        flags->bits &= ~mask;
}
