// Source exposure: mixed (through the included header, community declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the flag test and the race view come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// 0x673a10 Function673a10
// CI hash: 0x673a10 ?Function673a10@@YA_NPEBVCharacter@@@Z
// Adapted bodies: none.
#include "FreeFunction_673a10.h"

// Tells whether the character's race can do more than swim.
bool Function673a10(const Character* a_character)
{
    const std::uint32_t flags = a_character->race->flags;
    return IsFlagBitSet(flags, 8) || !IsFlagBitSet(flags, 6) || IsFlagBitSet(flags, 7);
}
