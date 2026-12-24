// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entryff97e0, kind, payload, Listff97e0, unknown, entries, gap, count, Checkff97e0, Reportff97e0, Functionff97e0, list, depth, i: GUESS(low)
#pragma once

struct Entryff97e0 {
    unsigned kind;
    unsigned payload[2];
};

struct Listff97e0 {
    char unknown[0x18];
    Entryff97e0* entries;
    char gap[0x9c];
    int count;
};

extern "C" __declspec(dllimport) int Checkff97e0();
extern "C" __declspec(dllimport) void Reportff97e0();

void Functionff97e0(Listff97e0* list);  // compared: 0xff97e0
