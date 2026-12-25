// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h and bscore/BSTArray_4e9760.h and the pointer of the included Reference6b7650.h, which draw on sibling game code, type information and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x7acf60 Owner7acf60::Function7acf60
// Adapted bodies: none
// CI hash: 0x7acf60 ?Function7acf60@Owner7acf60@@QEAAXAEBQEAXAEBV?$Reference6b7650@VCountedObject@@@@@Z
#include "Owner7acf60_7acf60.h"

// Replaces the value of the entry with a_key, or appends an entry of a_key and a_value when the list has none.
void Owner7acf60::Function7acf60(void* const& a_key, const Reference6b7650<CountedObject>& a_value)
{
    const std::uint32_t index = FindKey(a_key);
    if (index != kNoIndex6b7650) {
        (*this)[index].value = a_value;
    } else {
        AppendEntry(a_key, a_value);
    }
}
