// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1218db0, Record_1218db0, Stream_1218db0, reserved0_1218db0, read_1218db0, reserved2_1218db0, reserved3_1218db0, readTag_1218db0, Triple_1218db0, x, y, z, tag, samples, tail: GUESS(low)
#pragma once

#include <cstdint>

struct Stream_1218db0 {
    virtual void reserved0_1218db0() = 0;
    virtual void read_1218db0(float& value) = 0;
    virtual void reserved2_1218db0() = 0;
    virtual void reserved3_1218db0() = 0;
    virtual void readTag_1218db0(unsigned& tag) = 0;
};

struct Triple_1218db0 {
    float x, y, z;
};

struct Record_1218db0 {
    unsigned tag;
    Triple_1218db0 samples[10];
    Triple_1218db0 tail;
};

void Function1218db0(Record_1218db0* record, Stream_1218db0* stream);
