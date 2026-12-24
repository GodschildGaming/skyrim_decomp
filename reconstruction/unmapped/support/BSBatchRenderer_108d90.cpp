// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108d90 g_BSBatchRendererAlphaGeometryGroups (initializer)
// CI hash: 0x108d90 ??__Eg_BSBatchRendererAlphaGeometryGroups@@YAXXZ
// Adapted bodies: none.
#include "BSBatchRenderer_108d90.h"

// Construct the renderer's alpha geometry groups and arrange for their teardown.
BSBatchRenderer::AlphaGeometryGroup g_BSBatchRendererAlphaGeometryGroups[512];
