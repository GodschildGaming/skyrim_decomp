// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x120b910 Function120b910
// CI hash: 0x120b910 ?Function120b910@@YAXPEBQEAUObject_120b910@@PEBX1PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_120b910.h"

// Passes the two ends as one range, with the object's options.
void Function120b910(Object_120b910* const* a_object, const void* a_first, const void* a_last, void* a_result)
{
    const Object_120b910* object = *a_object;
    Function120c9e0(Range_120b910(a_first, a_last), Tag_120b910(), Options_120b910(object->options), a_result);
}
