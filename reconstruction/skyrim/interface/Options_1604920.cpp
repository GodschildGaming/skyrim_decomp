// Source exposure: binary-analysis (the pinned image listing and its RTTI names).
// Code origin: adapted from reconstruction/skyrim/interface/Options_1604760.cpp, with another event number, and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1604920 Options::Function1604920
// CI hash: 0x1604920 ?Function1604920@Options@@QEAAXXZ
// Adapted bodies: none from outside this repository.
#include "Options_1604920.h"

// Reports event 0x18 for the entries of this page, then goes back to the page before it.
void Options::Function1604920()
{
    Callee15c17a0(0x18, entries68);
    pages60->Callee15ee420(pages60->Previous(), nullptr, true);
}
