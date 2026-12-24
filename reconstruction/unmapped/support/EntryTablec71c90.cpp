// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the compared body follows 0xc6cdd0 (unmapped/support/EntryTablec6cdd0, same change); only the class name differs.
// SPDX-License-Identifier: CC0-1.0
// 0xc71c90 EntryTablec71c90::SetValue
// CI hash: 0xc71c90 ?SetValue@EntryTablec71c90@@QEAAXHI@Z
// Adapted bodies: the compared body, from its twin 0xc6cdd0 (unmapped/support/EntryTablec6cdd0.cpp).
#include "EntryTablec71c90.h"

// Replaces the value of the entry at the given index.
void EntryTablec71c90::SetValue(std::int32_t a_index, std::uint32_t a_value)
{
    entries[a_index].value = a_value;
}
