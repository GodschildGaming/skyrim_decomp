// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8210f0, State8210f0, Score8210f0, DistanceSquared8210f0, Range8210f0: GUESS(low)
#pragma once

extern "C" {
int State8210f0(void*);
int Score8210f0(void*, void*, int);
float DistanceSquared8210f0(void*, void*);
extern float Range8210f0;
}

int Function8210f0(void*, void* first, void* second);
