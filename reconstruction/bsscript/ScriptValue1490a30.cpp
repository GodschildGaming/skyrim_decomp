// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_f_o2.cpp:221
// 0x1490a30 ScriptValue1490a30::SetArray
// CI hash: 0x1490a30 ?SetArray@ScriptValue1490a30@@QEAAXAEBUScriptArrayPointer1490a30@@@Z
// Adapted bodies: SetArray follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ScriptValue1490a30.h"

#include <new>

// Makes an array variable hold the array. Variables of other types keep their value.
void ScriptValue1490a30::SetArray(const ScriptArrayPointer1490a30& a_array)
{
    if (type.IsArray())
    {
        AutoMemContext context(kScriptArrayContext);
        Cleanup();
        new (&value) ScriptArrayPointer1490a30(a_array);
    }
}
