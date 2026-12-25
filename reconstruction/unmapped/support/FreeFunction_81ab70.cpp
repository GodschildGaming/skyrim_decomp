// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x81ab70 Function81ab70
// Adapted bodies: none
#include "FreeFunction_81ab70.h"

// Copies fields from the indexed entry into a_out when gBase minus entry value is below a_threshold.
bool Function81ab70(const Table_81ab70* a_table, std::uint32_t a_index, Out_81ab70* a_out, float a_threshold)
{
    const Entry_81ab70* const entry = &a_table->entries08[a_index];
    if (!entry || (gBase_81ab70 - entry->value88) >= a_threshold) {
        return false;
    }
    a_out->field00 = entry->field40;
    a_out->field04 = entry->field44;
    a_out->field08 = entry->field48;
    a_out->field10 = entry->field50;
    return true;
}
