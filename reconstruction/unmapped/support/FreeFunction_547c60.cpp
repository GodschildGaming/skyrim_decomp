// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x547c60 Function547c60
// CI hash: 0x547c60 ?Function547c60@@YA_NPEAVSource547c60@@PEAX@Z
#include "FreeFunction_547c60.h"

// Asks the object of the source about the data.
bool Function547c60(Source547c60* a_source, void* a_data)
{
    bool result = false;
    Pointer547c60 object;
    if (a_source->Unk_02(object)) {
        Visitor547c60 visitor(a_data, false);
        object.unk00->Function549d10(visitor);
        result = visitor.unk08;
    }
    return result;
}
