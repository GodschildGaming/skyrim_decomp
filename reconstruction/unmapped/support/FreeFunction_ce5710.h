// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce5710, Queuece5710, prefix, busy, gap, start, limit, position, unknown, end, reserved, owner, tail, amount, processce5710, resetce5710, GetCurrentThreadId: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Queuece5710 {
    char prefix[8];
    long busy;
    char gap[4];
    std::size_t start;
    std::size_t limit;
    std::size_t position;
    char unknown[0x230];
    std::size_t end;
    char reserved[0x10];
    unsigned long owner;
    char tail[0x14];
    std::size_t amount;
};

void processce5710(Queuece5710*, std::size_t);
void resetce5710(Queuece5710*);

void Functionce5710(Queuece5710* queue, bool flush);
