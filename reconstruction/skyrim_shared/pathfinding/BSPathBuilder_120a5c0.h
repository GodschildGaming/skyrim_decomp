// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPathBuilder_120a5c0: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI STANDIN; BSPathBuilder, the object BSPathBuilder::Build passes here, under a name of its own because the merged views give the request no tracker function
// PathingRequest120a5c0, PathingRequest120a5c0::Function11cc020, BSPathBuilder_120a5c0::unk00, BSPathBuilder_120a5c0::request, BSPathBuilder_120a5c0::Function120a5c0: GUESS(low); the offsets, sizes, order and constants are from the listing
// NullPathBuilderTracker, GetSharedInstance: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/NullPathBuilderTracker_45ee70.h"

// The request a path is built for; only the call the builder makes is declared.
class PathingRequest120a5c0
{
public:
    NullPathBuilderTracker* Function11cc020();  // callee at 0x11cc020
};

class BSPathBuilder_120a5c0
{
public:
    NullPathBuilderTracker* Function120a5c0();

    std::uint64_t          unk00;    // 00
    PathingRequest120a5c0* request;  // 08
};
static_assert(offsetof(BSPathBuilder_120a5c0, request) == 0x08, "request offset");
