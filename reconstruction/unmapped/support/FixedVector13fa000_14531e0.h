// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its exception data; declarations from the included headers).
// Code origin: stamped as a twin of this author's own unit for 0x13fa000 (unmapped/support/FixedVector13fa000); same change.
// SPDX-License-Identifier: CC0-1.0
// List14531e0: GUESS(low)
// FixedVector13fa000: CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there
// Element13fb6b0: from FixedVector13fa000.h, labelled there
#pragma once

#include "FixedVector13fa000.h"

// Room for 2: the owner that 0x1452890 moves has its next field right after two elements.
using List14531e0 = FixedVector13fa000<Element13fb6b0, 2>;
static_assert(sizeof(List14531e0) == 0x720, "List14531e0 size");
