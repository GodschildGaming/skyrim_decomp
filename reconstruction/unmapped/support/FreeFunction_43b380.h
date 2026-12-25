// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function43b380, Rtti_43b380, Child_43b380, Container_43b380, g_targetRtti_43b380, IsTargetRtti_43b380: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Rtti_43b380 {
    std::uint8_t unk00[0x08];
    const Rtti_43b380* base;
};
static_assert(offsetof(Rtti_43b380, base) == 0x08, "Rtti_43b380::base offset mismatch");

struct Child_43b380 {
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual const Rtti_43b380* GetRtti();
};

struct Container_43b380 {
    std::uint8_t unk00[0x20];
    Child_43b380** items;
    std::uint16_t count;
};
static_assert(offsetof(Container_43b380, items) == 0x20, "Container_43b380::items offset mismatch");
static_assert(offsetof(Container_43b380, count) == 0x28, "Container_43b380::count offset mismatch");

extern const Rtti_43b380 g_targetRtti_43b380;

Child_43b380* Function43b380(Container_43b380* self);
