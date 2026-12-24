// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond79810, Stream_d79810, unknown_d79810, pending_d79810, reserved_d79810, cursor_d79810, limit_d79810, gap_d79810, buffer_d79810, Adapter_d79810, operations_d79810, stream_d79810, g_operations_d79810, Ensure_d79810, Clear_d79810, Decode_d79810: GUESS(low)
#pragma once

struct Stream_d79810 {
    unsigned char unknown_d79810[0x29];
    bool pending_d79810;
    unsigned char reserved_d79810[0x22];
    unsigned cursor_d79810;
    unsigned limit_d79810;
    unsigned char gap_d79810[12];
    const unsigned char* buffer_d79810;
};

struct Adapter_d79810 {
    const void* operations_d79810;
    Stream_d79810* stream_d79810;
};

extern "C" const unsigned char g_operations_d79810[];
extern "C" void Ensure_d79810(Stream_d79810*, unsigned);
extern "C" void Clear_d79810(void*);
extern "C" void Decode_d79810(void*, Adapter_d79810*, unsigned);

bool Functiond79810(Stream_d79810* stream, void* output);
