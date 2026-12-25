// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Function1562690, FormatString_118990, Dispatch_1562920: GUESS(low)
// g_emptyString_1b58020, g_fmtA_1b4a140, g_fmtB_1b4a160: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyString_1b58020[];
extern const char g_fmtA_1b4a140[];
extern const char g_fmtB_1b4a160[];

int  FormatString_118990(char* dst, std::size_t dstSize, const char* fmt, ...);                    // external callee: 0x118990
void Dispatch_1562920(void* ctx, const char* path, void* arg4, void* arg5);                        // external callee: 0x1562920

void Function1562690(void* ctx,
                     const char* arg2,
                     std::uint32_t arg3,
                     void* arg4,
                     void* arg5,
                     const char* arg6);  // compared: 0x1562690
