// Source exposure: mixed (the pinned image listing and RTTI; Fallout 4 PDB layout hints; through MovementMessage_1217c00.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and its RTTI.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageSetStaticPath_121aff0: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the suffix is ours
// bStaticPath: SYMBOLS(fo4-pdb)
#pragma once

#include <cstddef>

#include "MovementMessage_1217c00.h"

// The merged MovementMessageSetStaticPath_121b010.h and MovementMessageSetStaticPath_121b0d0.h leave out the base class
// and this constructor.
class MovementMessageSetStaticPath_121aff0 : public MovementMessage
{
public:
    MovementMessageSetStaticPath_121aff0();            // compared: 0x121aff0
    ~MovementMessageSetStaticPath_121aff0() override;  // 00

    bool bStaticPath;  // 10
};
static_assert(offsetof(MovementMessageSetStaticPath_121aff0, bStaticPath) == 0x10, "MovementMessageSetStaticPath_121aff0::bStaticPath offset");
static_assert(sizeof(MovementMessageSetStaticPath_121aff0) == 0x18, "MovementMessageSetStaticPath_121aff0 size");
