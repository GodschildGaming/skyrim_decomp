// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RecordArray_603ad0::RemoveRange.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x603ad0 RecordArray_603ad0::RemoveRange
// CI hash: 0x603ad0 ?RemoveRange@RecordArray_603ad0@@QEAAXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_6_o2.cpp:471
// Adapted bodies: RecordArray_603ad0::RemoveRange.
#include "RecordArray_603ad0.h"

// Destroys the records; when others stay, the ones behind the range move down.
void RecordArray_603ad0::RemoveRange(std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t size = tail.size;
    if (a_count == size) {
        if (items) {
            DestroyItems(0, size);
            tail.size = 0;
        }
    } else {
        DestroyItems(a_index, a_count);
        tail.MoveItems(items, a_index, a_index + a_count, tail.size - a_index - a_count, kRecordBytes);
        tail.size -= a_count;
    }
}
