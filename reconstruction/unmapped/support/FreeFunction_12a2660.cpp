// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included ItemRow_1453c30.h).
// Code origin: written from the pinned image listing; the function follows the merged unit unmapped/support/FreeFunction_126ff30.
// SPDX-License-Identifier: CC0-1.0
// 0x12a2660 Function12a2660
// CI hash: 0x12a2660 ?Function12a2660@@YAPEAUItem1453c30@@PEAU1@I@Z
// Adapted bodies: Function126ff30 in reconstruction/unmapped/support/FreeFunction_126ff30.cpp (this repository, CC0-1.0)
#include "FreeFunction_12a2660.h"

#include <new>

// Destroys the item, frees its memory too when bit 0 of a_flags is set, and returns the pointer it was given.
// noexcept: the function's exception data marks it as noexcept and has a terminate state covering the calls.
Item1453c30* Function12a2660(Item1453c30* a_self, std::uint32_t a_flags) noexcept
{
    a_self->~Item1453c30();
    if ((a_flags & 1u) != 0) {
        ::operator delete(a_self, sizeof(Item1453c30));
    }
    return a_self;
}
