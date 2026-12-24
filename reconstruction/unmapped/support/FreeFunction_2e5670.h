// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Candidate_2e5670, unknown, flags, reserved, kind, g_firstKind_2e5670, g_secondKind_2e5670, Function2e5670, candidate, excluded: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Candidate_2e5670
{
    unsigned char unknown[0x10];
    unsigned flags;
    unsigned char reserved[0x2c];
    void* kind;
};

extern "C" void* g_firstKind_2e5670;
extern "C" void* g_secondKind_2e5670;

bool Function2e5670(const Candidate_2e5670* candidate, const Candidate_2e5670* excluded);
