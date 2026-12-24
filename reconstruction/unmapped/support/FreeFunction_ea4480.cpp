// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xea4480 Functionea4480
// Adapted bodies: none.
#include "FreeFunction_ea4480.h"

// Select mode nine and apply the color preset for each slot before updating it.
void Functionea4480()
{
    for (int i = 0; i < 4; ++i) {
        Slotea4480* current = &g_slotsea4480[i];
        if (current) {
            current->mode = 9;
            switch (current->kind) {
            case 0:
                Updateea4480(current);
                continue;
            case 1:
                current->red = 0;
                current->green = 0;
                current->blue = 64;
                break;
            case 2:
                current->red = 64;
                current->green = 0;
                current->blue = 0;
                break;
            case 3:
                current->red = 0;
                current->green = 64;
                current->blue = 0;
                break;
            case 4:
                current->red = 32;
                current->green = 0;
                current->blue = 32;
                break;
            }
            Updateea4480(current);
        }
    }
}
