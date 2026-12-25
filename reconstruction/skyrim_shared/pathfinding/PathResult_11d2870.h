// Source exposure: mixed (the pinned image listing; through the merged header of 0x1204600, CrashLogger PDB names and the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathResult_11d2870, PathResult_11d2870::unk00, PathResult_11d2870::request, PathResult_11d2870::solution: GUESS(low); the offsets, sizes, order and constants are from the listing; the class has no type information
// BSPathingRequest, BSPathingSolution, BSTSmartPointer: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathBuilder_1204600.h"

// guess: a path request kept together with the solution found for it.
class PathResult_11d2870
{
public:
    ~PathResult_11d2870();

    std::uint64_t                      unk00[3];  // 00
    BSTSmartPointer<BSPathingRequest>  request;   // 18
    BSTSmartPointer<BSPathingSolution> solution;  // 20
};
static_assert(offsetof(PathResult_11d2870, request) == 0x18, "request offset");
static_assert(offsetof(PathResult_11d2870, solution) == 0x20, "solution offset");
