// Source exposure: binary-analysis (the pinned image listing and its RTTI names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1604760 Options::Function1604760
// CI hash: 0x1604760 ?Function1604760@Options@@QEAAXXZ
// Adapted bodies: none from outside this repository.
#include "Options_1604760.h"

// Reports event 0x19 for the entries of this page, then goes back to the page before it.
void Options::Function1604760()
{
    Callee15c17a0(0x19, entries68);
    pages60->Callee15ee420(pages60->Previous(), nullptr, true);
}
