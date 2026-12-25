// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf1c520 Functionf1c520
// Adapted bodies: none
#include "FreeFunction_f1c520.h"

// Reads entry metadata and data pointer for a_index when within bounds and active.
bool Functionf1c520(const Table_f1c520* a_table, std::uint32_t a_index, std::uint8_t** a_outPtr, std::uint32_t* a_outFlag, std::uint16_t* a_outHeader, std::uint32_t* a_outVal04, std::uint32_t* a_outVal02, std::uint32_t* a_outVal03)
{
    if (a_index >= a_table->count16 || !a_table->entries18)
    {
        return false;
    }
    const Entry_f1c520& entry = a_table->entries18[a_index];
    std::uint32_t flag = entry.flag01;
    *a_outFlag = flag;
    if (flag == 0)
    {
        return false;
    }
    *a_outHeader = a_table->header14;
    *a_outVal04 = entry.val04;
    *a_outVal02 = entry.val02;
    *a_outVal03 = entry.val03;
    if (a_table->dataSize20 < entry.offset08)
    {
        return false;
    }
    *a_outPtr = a_table->data28 + entry.offset08;
    return true;
}
