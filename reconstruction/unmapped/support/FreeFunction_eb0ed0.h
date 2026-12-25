// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb0ed0, Node_eb0ed0, next, Table_eb0ed0, buckets, unknown, active, GetTable_eb0ed0, g_state_eb0ed0, Pool_eb0ed0, g_pool_eb0ed0, Initialize_eb0ed0, Release_eb0ed0: GUESS(low)
#pragma once

struct Node_eb0ed0 {
    Node_eb0ed0* next;
};

struct Table_eb0ed0 {
    Node_eb0ed0* buckets[65536];
    unsigned char unknown[256];
    bool active;
};

struct Pool_eb0ed0;
extern Pool_eb0ed0 g_pool_eb0ed0;
extern unsigned g_state_eb0ed0;
Table_eb0ed0* GetTable_eb0ed0();
void Initialize_eb0ed0(Pool_eb0ed0*, unsigned*);
void Release_eb0ed0(Pool_eb0ed0*, Node_eb0ed0*, unsigned);

void Functioneb0ed0();
