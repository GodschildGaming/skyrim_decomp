// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: WordSet_e035d0::Add.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe035d0 WordSet_e035d0::Add
// CI hash: 0xe035d0 ?Add@WordSet_e035d0@@QEAAXPEAXAEBI_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142310000_8_o2.cpp:347
// Adapted bodies: WordSet_e035d0::Add.
#include "WordSet_e035d0.h"

// A slot taken by a value of another chain is moved out of the way.
void WordSet_e035d0::Add(void* a_heap, const std::uint32_t& a_value, std::uint64_t a_hash)
{
    if (table == nullptr) {
        Resize(a_heap, 8);
    } else if (table->count * 5 > (table->mask + 1) * 4) {
        Resize(a_heap, (table->mask + 1) * 2);
    }
    a_hash &= table->mask;
    table->count++;
    const std::int64_t index = a_hash;
    Slot_e035d0* const natural = &table->slots[index];
    if (natural->IsFree()) {
        new (natural) Slot_e035d0(a_value, -1);
    } else {
        std::int64_t blank = index;
        do {
            blank = (blank + 1) & table->mask;
        } while (!table->slots[blank].IsFree());
        Slot_e035d0* const spot = &table->slots[blank];
        if (natural->hash == static_cast<std::uint64_t>(index)) {
            new (spot) Slot_e035d0(*natural);
            natural->value = a_value;
            natural->next = blank;
        } else {
            const std::int64_t other = natural->hash;
            Slot_e035d0* before = &table->slots[other];
            while (before->next != index) {
                before = &table->slots[before->next];
            }
            new (spot) Slot_e035d0(*natural);
            before->next = blank;
            natural->value = a_value;
            natural->next = -1;
        }
    }
    natural->hash = a_hash;
}
