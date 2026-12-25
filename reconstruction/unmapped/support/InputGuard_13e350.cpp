// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13e350 InputGuard_13e350::InputGuard_13e350
// CI hash: 0x13e350 ??0InputGuard_13e350@@QEAA@AEAV?$basic_istream@DU?$char_traits@D@std@@@std@@@Z
// Adapted bodies: none.
#include "InputGuard_13e350.h"

// Leaves white space where it is.
InputGuard_13e350::InputGuard_13e350(std::istream& a_stream) :
    std::istream::_Sentry_base(a_stream),
    ready(_Myistr._Ipfx(true))
{
}
