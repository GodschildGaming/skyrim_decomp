// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned9f50, List_ed9f50, swapItems_ed9f50, Item_ed9f50, unknown, key, items: GUESS(low)
#pragma once

struct Item_ed9f50 {
    unsigned char unknown[64];
    unsigned key;
};

struct List_ed9f50 {
    Item_ed9f50** items;
};

unsigned Functioned9f50(List_ed9f50* list, void*, unsigned left, unsigned right);
