// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function437e90, Router_437e90, unknown, target, primary_437e90, secondary_437e90: GUESS(low)
#pragma once

struct Router_437e90
{
    char unknown[16];
    void* target;
};

extern "C" unsigned primary_437e90(void*, void*, unsigned);
extern "C" unsigned secondary_437e90(void*, void*, unsigned);

extern "C" unsigned Function437e90(Router_437e90* router, void* context, unsigned index);
