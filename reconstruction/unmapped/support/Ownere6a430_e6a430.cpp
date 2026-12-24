// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe6a430 Ownere6a430::GradeFore6a430
// Adapted bodies: none.
// CI hash: 0xe6a430 ?GradeFore6a430@Ownere6a430@@SAHH@Z
#include "Ownere6a430_e6a430.h"

// Maps a selector to a small grade: 1 gives 4, 2 gives 3, 10 gives 2, 8, 9, 11, 12 and 100 give 1, anything else gives 0.
int Ownere6a430::GradeFore6a430(int a_selector)
{
    switch (a_selector) {
    case 1:
        return 4;
    case 2:
        return 3;
    case 10:
        return 2;
    case 8:
    case 9:
    case 11:
    case 12:
    case 100:
        return 1;
    default:
        return 0;
    }
}
