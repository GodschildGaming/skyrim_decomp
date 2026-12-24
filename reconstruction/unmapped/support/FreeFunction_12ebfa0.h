// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Control_12ebfa0, Dispose_12ebfa0, Destroy_12ebfa0, Text_12ebfa0, Dispatch_12ebfa0, Holder_12ebfa0, g_derived_12ebfa0, g_base_12ebfa0, Clear_12ebfa0, Reset_12ebfa0, Free_12ebfa0, Function12ebfa0, strong, weak, data, size, dispatch, unknown, control, first, second: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Control_12ebfa0 {
    virtual void Dispose_12ebfa0() = 0;
    virtual void Destroy_12ebfa0() = 0;
    long strong;
    long weak;
};

struct Text_12ebfa0 {
    char* data;
    unsigned size;
};

struct Dispatch_12ebfa0;
struct Holder_12ebfa0 {
    const Dispatch_12ebfa0* dispatch;
    std::uint8_t unknown[32];
    Control_12ebfa0* control;
    Text_12ebfa0 first;
    Text_12ebfa0 second;
};

extern "C" {
    extern const Dispatch_12ebfa0 g_derived_12ebfa0;
    extern const Dispatch_12ebfa0 g_base_12ebfa0;
    void Clear_12ebfa0(Text_12ebfa0*);
    void Reset_12ebfa0(Holder_12ebfa0*);
    void Free_12ebfa0(Holder_12ebfa0*, unsigned);
}

Holder_12ebfa0* Function12ebfa0(Holder_12ebfa0* holder, unsigned flags);
