// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSBatchRenderer, BSBatchRenderer::StaticInitAlphaGeometryGroups: CRASHLOGGER_PDB(59818@2026.10.24)
// AlphaGeometryGroup, AlphaGeometryGroup::AlphaGeometryGroup, AlphaGeometryGroup::~AlphaGeometryGroup, state, g_BSBatchRendererAlphaGeometryGroups: GUESS(low)
#pragma once

#include <cstdint>

class BSBatchRenderer
{
public:
// The array stride fixes the size of a group, but its fields are unknown.
    struct AlphaGeometryGroup
    {
        AlphaGeometryGroup();
        ~AlphaGeometryGroup();

        std::uint8_t state[0x28];
    };
};

extern BSBatchRenderer::AlphaGeometryGroup g_BSBatchRendererAlphaGeometryGroups[512];
