// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond80510, Optionsd80510, kind, size, capacity, start, limit, flags, mode, extra, Resourced80510, Factoryd80510, Cached80510, reserved, factory, cached, g_named80510, Slot0d80510, Slot1d80510, Slot2d80510, Slot3d80510, Slot4d80510, Slot5d80510, Slot6d80510, Slot7d80510, Released80510, Created80510: GUESS(low)
#pragma once

#include <cstdint>

struct Optionsd80510 {
    unsigned kind;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint64_t start;
    std::int64_t limit;
    std::uint64_t flags;
    std::uint64_t mode;
    void* extra;
};

struct Resourced80510;
struct Factoryd80510;

struct Resourced80510 {
    virtual void Slot0d80510() = 0;
    virtual void Slot1d80510() = 0;
    virtual void Slot2d80510() = 0;
    virtual void Slot3d80510() = 0;
    virtual void Slot4d80510() = 0;
    virtual void Slot5d80510() = 0;
    virtual void Slot6d80510() = 0;
    virtual void Slot7d80510() = 0;
    virtual unsigned Released80510() = 0;
};

struct Factoryd80510 {
    virtual void Slot0d80510() = 0;
    virtual void Slot1d80510() = 0;
    virtual void Slot2d80510() = 0;
    virtual void Slot3d80510() = 0;
    virtual Resourced80510* Created80510(const char*, Optionsd80510*) = 0;
};

struct Cached80510 {
    std::uint8_t reserved[56];
    Factoryd80510* factory;
    Resourced80510* cached;
};

extern "C" const char g_named80510[];

Resourced80510* Functiond80510(Cached80510* cache);
