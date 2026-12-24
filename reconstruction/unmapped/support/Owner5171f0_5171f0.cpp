// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x5171f0 Owner5171f0::Function5171f0
// Adapted bodies: none.
// CI hash: 0x5171f0 ?Function5171f0@Owner5171f0@@QEAAXXZ
#include "Owner5171f0_5171f0.h"

// Sets or clears bit 0 of the flags word of each of the four global objects, according to the byte of this object at the same position.
void Owner5171f0::Function5171f0()
{
    {
        std::uint32_t flags = g_target5171f0_3203530->flags;
        g_target5171f0_3203530->flags = unk30 ? (flags | 1) : (flags & ~1u);
    }
    {
        std::uint32_t flags = g_target5171f0_3203538->flags;
        g_target5171f0_3203538->flags = unk31 ? (flags | 1) : (flags & ~1u);
    }
    {
        std::uint32_t flags = g_target5171f0_3203520->flags;
        g_target5171f0_3203520->flags = unk32 ? (flags | 1) : (flags & ~1u);
    }
    {
        std::uint32_t flags = g_target5171f0_3203540->flags;
        g_target5171f0_3203540->flags = unk33 ? (flags | 1) : (flags & ~1u);
    }
}
