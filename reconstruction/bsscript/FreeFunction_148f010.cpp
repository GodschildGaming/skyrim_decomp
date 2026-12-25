// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x148f010 HasOtherUsers148f010
// CI hash: 0x148f010 ?HasOtherUsers148f010@@YA_NPEBVObject@BSScript@@@Z
// Adapted bodies: none.
#include "FreeFunction_148f010.h"

#include <cstdint>

// Waits until no thread holds the lock that shares a word with the reference count, then looks at the count.
bool HasOtherUsers148f010(const BSScript::Object* a_object)
{
    SpinBackoff backoff;
    bool hasOthers;
    bool isRead = false;
    do {
        const std::int32_t count = a_object->refCountAndHandleLock;
        if (count < 0) {
            backoff.Pause();
        } else {
            hasOthers = static_cast<std::uint32_t>(count) > 1;
            isRead = true;
        }
    } while (!isRead);
    return hasOthers;
}
