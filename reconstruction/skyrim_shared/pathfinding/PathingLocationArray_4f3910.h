// Source exposure: mixed (the executable's run-time type information and community declarations through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLocation, BSPathingLocation::BSPathingLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::unk00, PathingLocationArray, PathingLocationArray::AddLocation, a_location: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "bscore/BSTArray_916b20.h"

// A place on the navmesh; only its size and its copy constructor matter here.
struct BSPathingLocation
{
    BSPathingLocation(const BSPathingLocation& a_other);  // callee at 0x11b6600

    std::uint64_t unk00[6];  // 00
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class PathingLocationArray : public BSTArray<BSPathingLocation>
{
public:
    // Appends a copy; returns its index, or all ones when the array cannot grow.
    std::uint32_t AddLocation(const BSPathingLocation& a_location);  // compared: 0x4f3910
};
