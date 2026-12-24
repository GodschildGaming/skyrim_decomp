// Source exposure: mixed (the pinned image listing; names through FreeFunction_15308a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VolumetricLightingRenderData_ffb30, g_volumetricLightingData33d3ea8: GUESS(low); the class of the included merged header with its constructor
#pragma once

#include "FreeFunction_15308a0.h"

// The merged header declares the function at 0x15308a0 as a free function that fills the object and returns it.
// The start-up code runs it on a global, so it is declared as the constructor here.
class VolumetricLightingRenderData_ffb30 : public VolumetricLightingRenderData
{
public:
    VolumetricLightingRenderData_ffb30();  // callee at 0x15308a0, not compared here
};
static_assert(sizeof(VolumetricLightingRenderData_ffb30) == 0x30, "VolumetricLightingRenderData_ffb30 size");

// The merged VolumetricLightingDescriptor_15312d0.h declares the same object as the float array g_flt33d3ea8.
extern VolumetricLightingRenderData_ffb30 g_volumetricLightingData33d3ea8;
