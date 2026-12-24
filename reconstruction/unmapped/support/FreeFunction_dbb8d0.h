// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Prefix_dbb8d0, View_dbb8d0, Clock_dbb8d0, Request_dbb8d0, g_error_dbb8d0, Check_dbb8d0, Error_dbb8d0, Argument_dbb8d0, Number_dbb8d0, Refresh_dbb8d0, Functiondbb8d0, unknown, state, time, milliseconds, view, reserved, context, count: GUESS(low)
#pragma once

#include <cstdint>

struct Prefix_dbb8d0 {
    std::uint8_t unknown[32];
};

struct View_dbb8d0 {
    std::uint8_t state[72];
};

struct Clock_dbb8d0 : Prefix_dbb8d0, View_dbb8d0 {
    std::int64_t time;
    int milliseconds;
};

struct Request_dbb8d0 {
    std::uint8_t unknown[16];
    View_dbb8d0* view;
    std::uint8_t reserved[24];
    void* context;
    int count;
};

extern "C" {
    extern const char g_error_dbb8d0[];
    bool Check_dbb8d0(Request_dbb8d0*, unsigned);
    void Error_dbb8d0(Request_dbb8d0*, const char*, unsigned, unsigned);
    void* Argument_dbb8d0(Request_dbb8d0*, unsigned);
    double Number_dbb8d0(void*, void*);
    void Refresh_dbb8d0(Clock_dbb8d0*);
}

void Functiondbb8d0(Request_dbb8d0* request);
