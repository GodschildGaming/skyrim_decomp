// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7fe0, gVtable_20b8040, gTarget_324ea28, Cleanup_179d870, RegisterAtExit_15a7930: GUESS(low)
#pragma once

extern const void* const gVtable_20b8040[];
extern const void* gTarget_324ea28;

void Cleanup_179d870();
int RegisterAtExit_15a7930(void (*a_callback)());
int Functiona7fe0();  // compared: 0xa7fe0
