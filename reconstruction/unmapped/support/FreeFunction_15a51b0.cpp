// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x15a5210 (reconstruction/unmapped/support/FreeFunction_15a5210.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15a51b0 Function15a51b0
// CI hash: 0x15a51b0 ?Function15a51b0@@YAIPEBUTable15a5210@@I@Z
// Adapted bodies: Function15a51b0, from its twin 0x15a5210 (reconstruction/unmapped/support/FreeFunction_15a5210.cpp).
#include "FreeFunction_15a51b0.h"

namespace
{
    // The place of the returned value among the entry's last fields, at 28 in the entry.
    constexpr unsigned kValueSlot = 5;
}

// Read the indexed entry's value at 28 within a paired scope, returning zero for a missing entry.
unsigned Function15a51b0(const Table15a5210* table, unsigned index)
{
    Scope15a5210 scope;
    Begin15a5210(&scope);
    auto* base = table->count ? table->entries : nullptr;
    // An empty table requires index zero to preserve the null entry.
    auto address = reinterpret_cast<std::uintptr_t>(base) + index * sizeof(Entry15a5210);
    auto* entry = reinterpret_cast<const Entry15a5210*>(address);
    unsigned result = entry ? entry->tail[kValueSlot] : 0;
    End15a5210(&scope);
    return result;
}
