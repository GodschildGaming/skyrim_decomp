// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; partial scene object views
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1edf80 Function1edf80
// CI hash: 0x1edf80 ?Function1edf80@@YAHPEAUObj1edf80@@AEBVBSFixedString@@@Z
// Adapted bodies: none
#include "FreeFunction_1edf80.h"

// Depth-first search for a shape by name; returns how many shapes the search passed before it, or kShapeNotFound.
// The running count is reset by the outermost call, before the search and after one that finds nothing, and by a match.
std::int32_t Function1edf80(Obj1edf80* object, const BSFixedString& shapeName)
{
    if (gShapeSearchDepth_tls_0x5e0 == 0) {
        gShapeSearchIndex_tls_0x5e4 = 0;
    }
    if (object) {
        Node1edf80* const node = object->AsNode();
        if (node) {
            const std::uint32_t count = node->childCount;
            for (std::uint32_t i = 0; i < count; ++i) {
                Obj1edf80* const child = node->childData[i];
                if (child) {
                    ++gShapeSearchDepth_tls_0x5e0;
                    const std::int32_t found = Function1edf80(child, shapeName);
                    --gShapeSearchDepth_tls_0x5e0;
                    if (found != kShapeNotFound) {
                        return found;
                    }
                }
            }
        } else if (object->AsGeometry()) {
            const std::int32_t index = gShapeSearchIndex_tls_0x5e4;
            if (object->name.value == shapeName.value) {
                gShapeSearchIndex_tls_0x5e4 = 0;
                return index;
            }
            gShapeSearchIndex_tls_0x5e4 = index + 1;
        }
    }
    if (gShapeSearchDepth_tls_0x5e0 == 0) {
        gShapeSearchIndex_tls_0x5e4 = 0;
    }
    return kShapeNotFound;
}
