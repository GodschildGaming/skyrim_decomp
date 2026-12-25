// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12ed530 FinishedOperation_12ed530::FinishedOperation_12ed530
// CI hash: 0x12ed530 ??0FinishedOperation_12ed530@@QEAA@_K@Z
// Adapted bodies: none.
#include "FinishedOperation_12ed530.h"

// Starts as an operation that already ended with a_result.
FinishedOperation_12ed530::FinishedOperation_12ed530(std::uint64_t a_result) :
    link(a_result)
{}
