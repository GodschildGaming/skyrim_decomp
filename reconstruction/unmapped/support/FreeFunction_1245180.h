// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1245180, Reader1245180, Values1245180, readCount, readItem, reserved0, reserved1, reserved2, reserved3, reserved5, reserved6, reserved7, reserved8, reserved9, reserved10, reserved11, flags, local, heap, tail, resize1245180: GUESS(low)
#pragma once

#include <cstdint>

struct Reader1245180 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual bool readCount(unsigned*) = 0;
    virtual void reserved5() = 0;
    virtual void reserved6() = 0;
    virtual void reserved7() = 0;
    virtual void reserved8() = 0;
    virtual void reserved9() = 0;
    virtual void reserved10() = 0;
    virtual void reserved11() = 0;
    virtual void readItem(unsigned*) = 0;
};

struct Values1245180 {
    int flags;
    union {
        unsigned local[4];
        unsigned* heap;
    };
    unsigned tail;
};

extern "C" void resize1245180(Values1245180*, unsigned);

bool Function1245180(Values1245180* values, Reader1245180* reader);
