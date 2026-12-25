// Source exposure: mixed (the pinned image listing; through hkVector4.h, CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerab6cf0, Functionab6cf0, Calleeab6d40, column, a_source, a_epsilon, result, status, kSuccess: GUESS(low) STANDIN; only what the code uses is declared
// hkVector4: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkVector4.h"

class Ownerab6cf0
{
public:
    static constexpr std::int32_t kSuccess = 0;

    // Not reconstructed here; guess: sets this matrix to the inverse of a_source and returns 0 on success.
    std::int32_t Calleeab6d40(const Ownerab6cf0& a_source, float a_epsilon);
    // guess: has Calleeab6d40 build the inverse in a second matrix and copies it over this one when the
    // callee returns 0; otherwise this matrix is left unchanged. Returns the callee's result.
    std::int32_t Functionab6cf0(float a_epsilon);  // compared: 0xab6cf0

    hkVector4 column[4];  // 00
};
static_assert(sizeof(Ownerab6cf0) == 0x40, "Ownerab6cf0 size");
