// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the compared body follows 0xc6cdd0 (unmapped/support/EntryTablec6cdd0, same change); only the class name differs.
// SPDX-License-Identifier: CC0-1.0
// 0xcbf4f0 EntryTablecbf4f0::SetValue
// CI hash: 0xcbf4f0 ?SetValue@EntryTablecbf4f0@@QEAAXHI@Z
// Adapted bodies: the compared body, from its twin 0xc6cdd0 (unmapped/support/EntryTablec6cdd0.cpp).
#include "EntryTablecbf4f0.h"

// Replaces the value of the entry at the given index.
void EntryTablecbf4f0::SetValue(std::int32_t a_index, std::uint32_t a_value)
{
    entries[a_index].value = a_value;
}
