// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf435d0, Blockf435d0, Recordf435d0, Readerf435d0, Streamf435d0, ReadBlockf435d0, words, first, rest, tail, prefix, stream, position, reserved, read: GUESS(low)
#pragma once

struct Blockf435d0 {
    unsigned words[3];
};

struct Recordf435d0 {
    Blockf435d0 first;
    Blockf435d0 rest[3];
    Blockf435d0 tail;
};

struct Streamf435d0 {
    void* prefix;
    unsigned position;
    void* reserved;
    unsigned (*read)(Streamf435d0*, Blockf435d0*, unsigned, unsigned*, unsigned);
};

struct Readerf435d0 {
    unsigned char prefix[0x2a0];
    Streamf435d0* stream;
};

extern "C" void ReadBlockf435d0(Blockf435d0*, Readerf435d0*);

void Functionf435d0(Recordf435d0* record, Readerf435d0* reader);  // compared: 0xf435d0
