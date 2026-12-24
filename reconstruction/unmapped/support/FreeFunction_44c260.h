// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function44c260, List_44c260, items, tags, count: GUESS(low)
#pragma once

struct List_44c260 {
    void** items;
    unsigned char* tags;
    unsigned short count;
};

bool Function44c260(List_44c260* list, void* item);
