// Source exposure: mixed (CrashLogger PDB names, community declarations and sibling sources through the included merged header; the pinned image listing).
// Code origin: the body repeats the merged destructor in reconstruction/bsshader/ImageSpaceEffectWaterDisplacement_155c090.cpp, which is compared there as the deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x155b020 ImageSpaceEffectWaterDisplacement::~ImageSpaceEffectWaterDisplacement
// CI hash: 0x155b020 ??1ImageSpaceEffectWaterDisplacement@@UEAA@XZ
// Adapted bodies: ImageSpaceEffectWaterDisplacement::~ImageSpaceEffectWaterDisplacement, from the merged unit reconstruction/bsshader/ImageSpaceEffectWaterDisplacement_155c090.cpp.
#include "ImageSpaceEffectWaterDisplacement_155b020.h"

// Deletes the first nine effect parameters and clears their slots; the texture member and the base follow.
ImageSpaceEffectWaterDisplacement::~ImageSpaceEffectWaterDisplacement()
{
    for (std::uint32_t i = 0; i < 9; ++i) {
        ImageSpaceEffectParam* param = params._data[i];
        if (param) {
            delete param;
            params.SetAt(i, nullptr);
        }
    }
}
