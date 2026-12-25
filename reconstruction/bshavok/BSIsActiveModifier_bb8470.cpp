// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included shared headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// kUserDataBits: GUESS(low); the meaning of the bits is not known
// Adapted bodies: none.
// 0xbb8470 BSIsActiveModifier::BSIsActiveModifier
// CI hash: 0xbb8470 ??0BSIsActiveModifier@@QEAA@XZ
#include "BSIsActiveModifier_bb8470.h"

namespace
{
    // The bits of userData that this class sets.
    constexpr std::uint64_t kUserDataBits = 0x2;
}

// Starts with the class's own flags clear and sets its bits of userData.
BSIsActiveModifier::BSIsActiveModifier()
{
    userData |= kUserDataBits;
}
