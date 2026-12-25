// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written as a twin of the merged 0xa7aca0 (unmapped/support/FreeFunction_a7aca0); another function moves records of the same shape.
// Functiona7ad20, Recorda7ad20, first, second, text: GUESS(low) STANDIN
// a_first, a_end, a_output: GUESS(low)
#pragma once

#include <memory>
#include <string>

struct Recorda7ad20
{
    void*       first;   // 00
    void*       second;  // 08
    std::string text;    // 10
};
static_assert(sizeof(Recorda7ad20) == 0x30, "Recorda7ad20 size");

Recorda7ad20* Functiona7ad20(Recorda7ad20* a_first, Recorda7ad20* a_end, Recorda7ad20* a_output);  // compared: 0xa7ad20
