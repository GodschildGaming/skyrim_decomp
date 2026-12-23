// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_1e2b20, List_1e2b20, items, storage, count, g_list_1e2b20, Destroy_1e2b20, Free_1e2b20, Release_1e2b20, Function1e2b20: GUESS(low)
#pragma once

struct Item_1e2b20;
struct List_1e2b20
{
    Item_1e2b20** items;
    unsigned long long storage;
    unsigned count;
};

extern List_1e2b20 g_list_1e2b20;
void Destroy_1e2b20(Item_1e2b20*);
void Free_1e2b20(Item_1e2b20*, unsigned long long);
void Release_1e2b20(List_1e2b20*);

void Function1e2b20();
