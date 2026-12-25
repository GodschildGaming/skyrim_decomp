// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Texts13542c0: GUESS(low)
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// InlineText: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>

#include "FixedVector1281c90.h"

// Room for 6: the image compares with 6 where it fills this member at 0x13e7fa0.
using Texts13542c0 = FixedVector1281c90<InlineText<char, 0x40>, 6>;
static_assert(sizeof(Texts13542c0) == 0x260, "Texts13542c0 size");
