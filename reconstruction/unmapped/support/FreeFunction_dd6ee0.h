// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sizedd6ee0, Itemdd6ee0, storage, Bufferdd6ee0, data, size, capacity, resizedd6ee0, filldd6ee0, Functiondd6ee0, buffer, item, count, oldSize: GUESS(low)
#pragma once

using Sizedd6ee0 = unsigned long long;

struct Itemdd6ee0 {
    char storage[156];
};

struct Bufferdd6ee0 {
    Itemdd6ee0* data;
    Sizedd6ee0 size;
    Sizedd6ee0 capacity;
};

void resizedd6ee0(Bufferdd6ee0*, Bufferdd6ee0*, Sizedd6ee0);
void filldd6ee0(Itemdd6ee0*, Sizedd6ee0, const Itemdd6ee0*);

void Functiondd6ee0(Bufferdd6ee0* buffer, const Itemdd6ee0* item, Sizedd6ee0 count);  // compared: 0xdd6ee0
