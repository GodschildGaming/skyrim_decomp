// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneaa4e0, Stream_eaa4e0, position, length, error, StreamError_eaa4e0, reserved0, reserved1, reserved2, reserved3, reserved4, reserved6, unknown: GUESS(low)
#pragma once

extern int* StreamError_eaa4e0();

struct Stream_eaa4e0 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual void reserved4() = 0;
    virtual long long position() = 0;
    virtual void reserved6() = 0;
    virtual long long length() = 0;

    unsigned char unknown[36];
    unsigned error;
};

unsigned Functioneaa4e0(Stream_eaa4e0* stream);
