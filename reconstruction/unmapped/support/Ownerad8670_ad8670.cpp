// Source exposure: mixed (the pinned image listing; bshavok/hkHeapArray_b96a60.h draws on CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xad8670 Ownerad8670::Fillad8670
// Adapted bodies: none.
// CI hash: 0xad8670 ?Fillad8670@Ownerad8670@@QEAAXPEAX0@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Ownerad8670_ad8670.h"

// guess: builds a bit field over the record the block selects (the first record when the block holds two
// entries or fewer), passes it to the callee together with both arguments, then clears it; the words start out marked
// as not owned, so they are freed only if the callee gave the bit field storage of its own.
void Ownerad8670::Fillad8670(void* a_arg2, void* a_arg3)
{
    Blockad8670* block = unk00;
    int index = block->entryCount > 2 ? block->recordIndex : 0;
    // RULE-EXCEPTION: R4, the table lies at a byte offset that the block itself stores (tableOffset), so it is reached by byte arithmetic from the block
    Entryad8670* table = reinterpret_cast<Entryad8670*>(reinterpret_cast<std::uint8_t*>(block) + block->tableOffset);
    BitFieldad8670 bits;
    std::int32_t bitCount = index + 1;
    bits.numBits = bitCount;
    bits.words._data = table[index].bitWords;
    bits.words._size = (bitCount + (kBitsPerWord - 1)) >> kBitsPerWordShift;
    bits.words._capacityAndFlags = bits.words._size | kFlagNotOwned;
    Calleead8530(table, index, a_arg2, &bits, a_arg3);
    bits.words.ClearAndDeallocate();
}
