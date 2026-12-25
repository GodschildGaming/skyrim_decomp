// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Target130acb0, Obj130acb0, Run130acb0, Function130acb0, Call13092b0, GetTarget1305930: GUESS(low)
#pragma once

#include <memory>

struct Target130acb0
{
    void Call13092b0();  // callee: 0x13092b0
};

struct Obj130acb0
{
    std::shared_ptr<Target130acb0> GetTarget1305930();  // callee: 0x1305930
};

void Function130acb0(void* a_unused, std::shared_ptr<Obj130acb0>& a_in);  // compared: 0x130acb0
