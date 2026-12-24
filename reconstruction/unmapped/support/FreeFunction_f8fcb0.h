// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf8fcb0, Record_f8fcb0, record, Input_f8fcb0, input, Stream_f8fcb0, unknown, position, read, stream, value, enabled, Read_f8fcb0: GUESS(low)
#pragma once

struct Stream_f8fcb0 {
    void* unknown;
    unsigned position;
    unsigned (*read)(Stream_f8fcb0*, void*, unsigned, unsigned*, unsigned);
};

struct Input_f8fcb0 {
    unsigned char unknown[0x298];
    Stream_f8fcb0* stream;
};

struct Record_f8fcb0 {
    unsigned value;
    bool enabled;
};

void Functionf8fcb0(Record_f8fcb0* record, Input_f8fcb0* input);
