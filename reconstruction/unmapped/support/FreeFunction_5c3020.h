// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5c3020, SmallArray5c3020, MoveElements5c3020, NotifyEmpty5c3020, capacity00, data08, heap, local, size10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SmallArray5c3020
{
    std::uint32_t capacity00;
    std::uint32_t unk04;
    union
    {
        std::uint32_t* heap;
        std::uint32_t local[2];
    } data08;
    std::uint32_t size10;
};
static_assert(offsetof(SmallArray5c3020, capacity00) == 0x00, "SmallArray5c3020::capacity00 offset");
static_assert(offsetof(SmallArray5c3020, data08) == 0x08, "SmallArray5c3020::data08 offset");
static_assert(offsetof(SmallArray5c3020, size10) == 0x10, "SmallArray5c3020::size10 offset");

// Shifts a_count elements of size a_elemSize from a_srcIndex to a_dstIndex within a_data.
extern void MoveElements5c3020(
    std::uint32_t* a_sizeField,
    void* a_data,
    std::uint32_t a_dstIndex,
    std::uint32_t a_srcIndex,
    std::uint32_t a_count,
    std::uint32_t a_elemSize);

// Notifies observers when the array transitions to empty.
extern void NotifyEmpty5c3020(bool a_flag);

// Removes the first occurrence of a_value from a_arr and calls NotifyEmpty5c3020(true) if the array becomes empty.
void Function5c3020(SmallArray5c3020* a_arr, std::uint32_t a_value);
