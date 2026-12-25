// 0x819e90 Function819e90
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_819e90.h"

// Formats the holder's value either as a table label or as a numeric field depending on global flags.
void Function819e90(const ValueHolder_819e90* holder, char* outBuf, std::uint32_t outSize) {
    if (!g_flagA_819e90 && !g_flagB_819e90) {
        FormatOutput_819e90(outBuf, outSize, g_fmtInt_819e90, holder->value00);
    } else {
        FormatOutput_819e90(outBuf, outSize, g_fmtStr_819e90, g_labelTable_819e90[holder->value00 % 10u]);
    }
}
