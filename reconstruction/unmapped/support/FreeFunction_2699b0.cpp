// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2699b0 Function2699b0
// Adapted bodies: none.
#include "FreeFunction_2699b0.h"

#include <intrin.h>

static inline void SwapU32_2699b0(std::uint32_t& a_value)
{
// Reverse byte order of a 32-bit record field in place.
    a_value = _byteswap_ulong(a_value);
}

// Byte-swaps all ten 32-bit fields of a_record in place.
void Function2699b0(Record_2699b0* a_record)
{
    SwapU32_2699b0(a_record->field00);
    SwapU32_2699b0(a_record->field04);
    SwapU32_2699b0(a_record->field08);
    SwapU32_2699b0(a_record->field0C);
    SwapU32_2699b0(a_record->field14);
    SwapU32_2699b0(a_record->field10);
    SwapU32_2699b0(a_record->field18);
    SwapU32_2699b0(a_record->field1C);
    SwapU32_2699b0(a_record->field20);
    SwapU32_2699b0(a_record->field24);
}
