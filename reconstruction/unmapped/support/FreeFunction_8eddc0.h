// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8eddc0, Target_8eddc0, Owner_8eddc0, Helper_ce2240, g_data_19690a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_8eddc0 {
    virtual void Vfunc00();
    virtual std::uint32_t Vfunc01();

    std::uint8_t unk08[0x140];
    std::uint32_t value148;
};
static_assert(offsetof(Target_8eddc0, value148) == 0x148, "Target_8eddc0::value148 offset mismatch");

struct Owner_8eddc0 {
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void Vfunc02();
    virtual void Vfunc03();
    virtual void Vfunc04();
    virtual Target_8eddc0* Vfunc05();
};

extern const std::uint8_t g_data_19690a0;
void Helper_ce2240(std::uint32_t* outValue, const void* data, std::uint32_t flags);
std::uint32_t Function8eddc0(Owner_8eddc0* self);
