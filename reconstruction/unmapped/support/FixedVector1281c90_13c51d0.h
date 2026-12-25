// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Texts13c51d0: GUESS(low)
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// InlineText: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>

#include "FixedVector1281c90.h"

// Room for 4: the image compares with 4 where it fills this member at 0x142c380.
using Texts13c51d0 = FixedVector1281c90<InlineText<char, 0x40>, 4>;
static_assert(sizeof(Texts13c51d0) == 0x1a0, "Texts13c51d0 size");
