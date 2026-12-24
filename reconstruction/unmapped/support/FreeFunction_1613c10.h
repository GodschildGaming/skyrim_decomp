// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1613c10, Selection1613c10, Context1613c10, prefix, index, group, selection, unknown, payload, Update1613c10: GUESS(low)
#pragma once

struct Selection1613c10 {
    unsigned char prefix[0x74];
    int index;
    unsigned group;
};

struct Context1613c10 {
    unsigned char prefix[0x68];
    Selection1613c10* selection;
    unsigned char unknown[16];
    unsigned char payload[1];
};

extern "C" void Update1613c10(Selection1613c10* selection, void* payload, unsigned position);

void Function1613c10(Context1613c10* context);
