// 0xf6fb60 Functionf6fb60
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_f6fb60.h"

// Registers the global handler table, sets g_flag_f6fb60 to 0x10, and clears g_slot11_f6fb60 once; returns 1 on first initialization or 0 if already initialized.
std::uint32_t Functionf6fb60() {
    if (g_initialized_f6fb60 != 0u) {
        return 0u;
    }
    g_initialized_f6fb60 = 1u;
    g_slot00_f6fb60 = &Handler00_f6fb60;
    g_slot01_f6fb60 = &Handler01_f6fb60;
    g_slot02_f6fb60 = &Handler02_f6fb60;
    g_slot03_f6fb60 = &Handler03_f6fb60;
    g_slot04_f6fb60 = &Handler04_f6fb60;
    g_slot05_f6fb60 = &Handler05_f6fb60;
    g_slot06_f6fb60 = &Handler06_f6fb60;
    g_slot07_f6fb60 = &Handler07_f6fb60;
    g_slot08_f6fb60 = &Handler08_f6fb60;
    g_slot09_f6fb60 = &Handler09_f6fb60;
    g_slot10_f6fb60 = &Handler10_f6fb60;
    g_flag_f6fb60 = 0x10u;
    g_slot11_f6fb60 = nullptr;
    return 1u;
}
