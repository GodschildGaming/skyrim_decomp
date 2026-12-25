// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xebb730 Functionebb730
// Adapted bodies: none
#include "FreeFunction_ebb730.h"

// Returns a pointer to the record at a_index, or nullptr when out of bounds.
RecordEbb730* Functionebb730(std::uint32_t a_index)
{
    if (a_index < g_recordCount330188c) {
        return &g_records33018d0[a_index];
    }
    return nullptr;
}
