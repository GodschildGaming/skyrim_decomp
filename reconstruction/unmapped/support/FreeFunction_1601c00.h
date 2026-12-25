// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1601c00, Point1601c00, Result1601c00, Child1601c00, Group1601c00, x, y, unknown, index, unknownBounds, unknownArray, reserved0, reserved1, reserved2, reserved3, test, minimum, maximum, children, count: GUESS(low)
#pragma once

struct Point1601c00 {
    float x, y;
};

struct Result1601c00 {
    unsigned unknown[3];
    unsigned index;
};

struct Child1601c00 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual bool test(const Point1601c00*, Result1601c00*) = 0;
};

struct Group1601c00 {
    unsigned unknown[3];
    Point1601c00 minimum;
    Point1601c00 maximum;
    unsigned char unknownBounds[0x64];
    Child1601c00** children;
    unsigned long long unknownArray;
    unsigned count;
};

bool Function1601c00(Group1601c00* group, const Point1601c00* point, Result1601c00* result);  // compared: 0x1601c00
