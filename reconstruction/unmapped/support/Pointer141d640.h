// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Pointer141d640, Release141d640, Clear141d640, object: GUESS(low) STANDIN
#pragma once

struct Pointer141d640
{
    void Release141d640();
    // noexcept: the target's exception data ends in a terminate state
    void Clear141d640() noexcept;

    void* object;  // 00
};
