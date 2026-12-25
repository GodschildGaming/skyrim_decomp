// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc784b0 Ownerc784b0::Functionc784b0
// Adapted bodies: none.
// CI hash: 0xc784b0 ?Functionc784b0@Ownerc784b0@@QEAAHPEAXHH@Z
#include "Ownerc784b0_c784b0.h"

// Puts the key and the value into the table. When twice the number of entries is above the mask, the callee is
// called first with twice the number of slots. The search starts at the key's hash position and goes on, slot by
// slot and around the end, to the first free slot or the slot that has the key already. Returns 1 for a new key,
// which also raises the count, and 0 for one that was there.
std::int32_t Ownerc784b0::Functionc784b0(void* a_context, std::int32_t a_key, std::int32_t a_value)
{
    std::int32_t used = count & kCountMaskc784b0;
    if (used * 2 > mask) {
        Calleec78c20(a_context, mask * 2 + 2);
    }
    std::int32_t inserted = 1;
    std::uint32_t index = (a_key * kHashMultiplierc784b0) & mask;
    while (slots[index].key != kEmptyKeyc784b0) {
        if (slots[index].key == a_key) {
            inserted = 0;
            break;
        }
        index = (index + 1) & mask;
    }
    count += inserted;
    slots[index].key = a_key;
    slots[index].value = a_value;
    return inserted;
}
