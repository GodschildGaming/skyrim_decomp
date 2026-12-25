// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x10f1270 HullBuilder10f1270::Build
// CI hash: 0x10f1270 ?Build@HullBuilder10f1270@@QEAAHPEBT__m128@@HAEBT2@PEBUHullConfig10f1270@@@Z
// Adapted bodies: none
#include "HullBuilder10f1270.h"

// Stores the options and the plane in the working data and builds from the given points.
int HullBuilder10f1270::Build(const __m128* a_points, int a_pointCount, const __m128& a_plane, const HullConfig10f1270* a_config)
{
    data->config = *a_config;
    data->plane = a_plane;
    return BuildHull10fa090(data, a_points, a_pointCount, true, nullptr);
}
