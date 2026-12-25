// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb40960 hkpListShape::CalcSizeForSpu
// CI hash: 0xb40960 ?CalcSizeForSpu@hkpListShape@@UEBAHAEBUCalcSizeForSpuInput@@H@Z
// Adapted bodies: none.
#include "hkpListShape_b40960.h"

// Notes the size of every child on the way; -1 means that the list cannot go there.
std::int32_t hkpListShape::CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const
{
    if (a_input.isFixedOrKeyframed && !a_input.hasDynamicMotionSaved && childInfo._size > 0xFC) {
        return -1;
    }
    if (childInfo._size >= 0x7FF) {
        return -1;
    }
    for (int i = 0; i < childInfo._size; i++) {
        ListShapeChild* children = childInfo._data;
        children[i].shapeSize = children[i].shape->CalcSizeForSpu(a_input, 0x100);
        childInfo._data[i].numChildShapes = childInfo._size;
        if (childInfo._data[i].shapeSize == -1) {
            return -1;
        }
    }
    return 0x90;
}
