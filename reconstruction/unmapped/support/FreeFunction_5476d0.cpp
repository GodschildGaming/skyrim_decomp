// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5476d0 Function5476d0
// Adapted bodies: none.
#include "FreeFunction_5476d0.h"

// Populates the fields of a_entry from the arguments and returns a_entry.
Entry_5476d0* Function5476d0(Entry_5476d0* a_entry, std::uint64_t a_f00, std::uint64_t a_f08,
                             float a_f10, float a_f14, std::uint8_t a_flag18)
{
    a_entry->flag18 = a_flag18;
    a_entry->field10 = a_f10;
    a_entry->field14 = a_f14;
    a_entry->field00 = a_f00;
    a_entry->field08 = a_f08;
    return a_entry;
}
