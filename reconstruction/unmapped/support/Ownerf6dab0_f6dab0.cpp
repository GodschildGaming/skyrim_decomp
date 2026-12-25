// Source exposure: mixed (the pinned image listing; gamebryo/nimain/NiStreamValue.h, drawing on community headers, sibling names and CrashLogger PDB facts; a declaration repeated from gamebryo/nimain/NiTransformData_f70c60.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf6dab0 Ownerf6dab0::Functionf6dab0
// Adapted bodies: none.
// CI hash: 0xf6dab0 ?Functionf6dab0@Ownerf6dab0@@QEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Ownerf6dab0_f6dab0.h"

// Reads three float-key arrays from the stream: for each, the key count and, when it is above zero, the key type,
// the size of one key and the keys.
void Ownerf6dab0::Functionf6dab0(NiStream& a_stream)
{
    for (std::uint32_t i = 0; i < kAxisCount; ++i) {
        NiStreamValue::Read(a_stream.iStr, numKeys[i]);
        if (numKeys[i] > 0) {
            std::int32_t type;
            NiStreamValue::Read(a_stream.iStr, type);
            // NOTE: original: indexes both key tables with the type read from the stream, without a range check.
            types[i] = type;
            keySizes[i] = g_keySizeTable[kFloatKeys][type];
            const KeyLoadFn keyLoader = g_keyLoadTable[kFloatKeys][type];
            keys[i] = keyLoader(a_stream, numKeys[i]);
        }
    }
}
