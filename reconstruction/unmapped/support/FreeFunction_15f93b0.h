// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f93b0, Object15f93b0, Slot15f93b0, object, Collection15f93b0, begin, end, detach15f93b0, unused15f93b0, List15f93b0, ops, reserved, unknown: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Object15f93b0 {
    virtual ~Object15f93b0();
};

struct Slot15f93b0 {
    Object15f93b0* object;
    unsigned char unknown[40];
};

struct List15f93b0;
struct Collection15f93b0 {
    void* unused15f93b0[13];
    void (*detach15f93b0)(List15f93b0*, Object15f93b0*);
};

struct List15f93b0 {
    Collection15f93b0* ops;
    void* reserved[10];
    Slot15f93b0** begin;
    Slot15f93b0** end;
};

bool Function15f93b0(List15f93b0* list, unsigned index);
