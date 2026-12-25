// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf960 Functiondf960
// Adapted bodies: none
#include "FreeFunction_df960.h"

// Copies two global values into their corresponding destination globals.
void Functiondf960()
{
    g_dstADf960 = g_srcADf960;
    const std::uint64_t shared = g_srcBDf960;
    g_dstBDf960 = shared;
    g_dstCDf960 = shared;
    g_dstDDf960 = shared;
}
