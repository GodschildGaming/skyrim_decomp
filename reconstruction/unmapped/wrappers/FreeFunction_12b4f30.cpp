// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x12b4f30 Function12b4f30
// CI hash: 0x12b4f30 ?Function12b4f30@@YAPEBUTable12b4f30@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_12b4f30.h"

// Returns the table of the current platform.
const Table12b4f30* Function12b4f30()
{
    const Table12b4f30* table = &g_tableC12b4f30;
    if (g_platform12b4f30->kind == 3) {
        table = &g_tableA12b4f30;
    } else if (g_platform12b4f30->kind == 6) {
        table = &g_tableB12b4f30;
    }
    return table;
}
