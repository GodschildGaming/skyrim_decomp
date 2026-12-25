// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSResource, BSResource::Location: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Location_ed07b0: GUESS(low) STANDIN; one of the kinds of resource location, which one is unknown
#pragma once

#include "BSResource_20b300.h"

// A resource location that adds nothing to the clean-up of its base.
class Location_ed07b0 : public BSResource::Location
{
public:
    ~Location_ed07b0() override;
};
