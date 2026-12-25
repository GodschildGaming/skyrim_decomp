// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6fb70 Functione6fb70
// Adapted bodies: none.
#include "FreeFunction_e6fb70.h"

// Returns entriese8[a_index].value00.
// NOTE: original function does not check a_owner for null or bound a_index.
void* Functione6fb70(const Owner_e6fb70* a_owner, std::uint32_t a_index)
{
    return a_owner->entriese8[a_index].value00;
}
