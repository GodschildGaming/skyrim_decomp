// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x120a5c0 ?Function120a5c0@BSPathBuilder_120a5c0@@QEAAPEAVNullPathBuilderTracker@@XZ
// 0x120a5c0 BSPathBuilder::Function120a5c0
// Adapted bodies: none
#include "BSPathBuilder_120a5c0.h"

// Returns the tracker of the request, or the shared empty tracker when there is no request.
NullPathBuilderTracker* BSPathBuilder_120a5c0::Function120a5c0()
{
    if (request) {
        return request->Function11cc020();
    }
    return GetSharedInstance<NullPathBuilderTracker>();
}
