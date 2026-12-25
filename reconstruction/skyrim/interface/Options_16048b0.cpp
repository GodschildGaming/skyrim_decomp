// Source exposure: binary-analysis (the pinned image listing and its RTTI names).
// Code origin: adapted from reconstruction/skyrim/interface/Options_1604760.cpp, with another event number, and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16048b0 Options::Function16048b0
// CI hash: 0x16048b0 ?Function16048b0@Options@@QEAAXXZ
// Adapted bodies: none from outside this repository.
#include "Options_16048b0.h"

// Reports event 0x1A for the entries of this page, then goes back to the page before it.
void Options::Function16048b0()
{
    Callee15c17a0(0x1A, entries68);
    pages60->Callee15ee420(pages60->Previous(), nullptr, true);
}
