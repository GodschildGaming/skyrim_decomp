// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf6ef30 Functionf6ef30
// Adapted bodies: none.
#include "FreeFunction_f6ef30.h"

// Install the initial callbacks once and report whether initialization ran.
int Functionf6ef30()
{
    if (g_readyf6ef30)
        return 0;

    g_readyf6ef30 = true;
    g_slotsf6ef30[0].callback = Handle0_f6ef30;
    g_slotsf6ef30[11].mode = 20;
    g_slotsf6ef30[1].callback = nullptr;
    g_slotsf6ef30[3].callback = nullptr;
    g_slotsf6ef30[4].callback = nullptr;
    g_slotsf6ef30[10].callback = Handle10_f6ef30;
    g_slotsf6ef30[11].callback = nullptr;
    g_slotsf6ef30[6].callback = Handle6_f6ef30;
    g_slotsf6ef30[7].callback = Handle7_f6ef30;
    g_slotsf6ef30[8].callback = Handle8_f6ef30;
    g_slotsf6ef30[2].callback = Handle2_f6ef30;
    g_slotsf6ef30[5].callback = Handle5_f6ef30;
    g_slotsf6ef30[9].callback = nullptr;
    return 1;
}
