// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15632a0 Function15632a0
// Adapted bodies: none
#include "FreeFunction_15632a0.h"

// Format two output directory paths and ensure the root and both subdirectories exist.
void Function15632a0(const char* a_name, std::uint32_t a_index)
{
    char pathA[0x104];
    char pathB[0x104];
    FormatPath15632a0(pathA, 0x104U, g_fmtA15632a0, a_name);
    FormatPath15632a0(pathB, 0x104U, g_fmtB15632a0, a_name, a_index);
    if (GetAttrs15632a0(g_rootDir15632a0) == 0xFFFFFFFFUL) {
        CreateDir15632a0(g_rootDir15632a0, nullptr);
    }
    if (GetAttrs15632a0(pathA) == 0xFFFFFFFFUL) {
        CreateDir15632a0(pathA, nullptr);
    }
    if (GetAttrs15632a0(pathB) == 0xFFFFFFFFUL) {
        CreateDir15632a0(pathB, nullptr);
    }
}
