// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc6cdd0 EntryTablec6cdd0::SetValue
// CI hash: 0xc6cdd0 ?SetValue@EntryTablec6cdd0@@QEAAXHI@Z
// Adapted bodies: none.
#include "EntryTablec6cdd0.h"

// Replaces the value of the entry at the given index.
void EntryTablec6cdd0::SetValue(std::int32_t a_index, std::uint32_t a_value)
{
    entries[a_index].value = a_value;
}
