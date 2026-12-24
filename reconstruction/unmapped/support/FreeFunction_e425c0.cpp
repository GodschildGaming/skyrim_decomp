// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe425c0 Functione425c0
// Adapted bodies: none.
#include "FreeFunction_e425c0.h"

// Check whether a nonempty span ends in a null character.
bool Functione425c0(const Texte425c0* text)
{
// NOTE: A nonempty span must provide backing storage for this access.
    return text->size && *text->at(text->size - 1) == 0;
}
