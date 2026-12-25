// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1558ed0 Shader1558ed0::Shader1558ed0
// CI hash: 0x1558ed0 ??0Shader1558ed0@@QEAA@XZ
#include "Shader1558ed0.h"

// Makes the shader and lets it be found through the global.
Shader1558ed0::Shader1558ed0() :
    Shader1578980("DistantTree")
{
    unk20 = 9;
    g_shader3486710 = this;
}
