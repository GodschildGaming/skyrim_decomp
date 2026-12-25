// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraResourcesPreload: EXE_RTTI; the class whose virtual table the destructor stores first
// ExtraResourcesPreload_184d90: STANDIN EXE_RTTI; the merged ExtraResourcesPreload has its destructor in the unit of 0x18f850, the deleting destructor of the same class
// preload: GUESS(low)
#pragma once

#include "ExtraResourcesPreload_18f850.h"

// The same class as ExtraResourcesPreload, for the destructor that does not free the record.
class ExtraResourcesPreload_184d90 : public BSExtraData
{
public:
    ~ExtraResourcesPreload_184d90() override;  // compared: 0x184d90

    PreloadResourcePtr preload;  // 10
};
static_assert(offsetof(ExtraResourcesPreload_184d90, preload) == 0x10, "the pointer follows the record base");
static_assert(sizeof(ExtraResourcesPreload_184d90) == 0x18, "size of one record");
