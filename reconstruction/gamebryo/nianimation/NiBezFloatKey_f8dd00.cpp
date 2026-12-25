// Source exposure: mixed (sibling source f3_decomp and fnv_decomp, through a matched unit; sibling-build symbol names; community declarations; the pinned image listing).
// Code origin: from the pinned image listing; SaveBinary and SaveToStream follow the merged key units NiTCBFloatKey_f94180 and NiBezRotKey_f8f900; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf8dd00 NiBezFloatKey::SaveToStream
// CI hash: 0xf8dd00 ?SaveToStream@NiBezFloatKey@@SAXAEAVNiStream@@PEAV1@I@Z
// Adapted bodies: SaveBinary and SaveToStream, after gamebryo/nianimation/NiTCBFloatKey_f94180.cpp and NiBezRotKey_f8f900.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:198 (SaveToStream, CC0-1.0; through the merged NiBezRotKey_f8f900)
#include "NiBezFloatKey_f8dd00.h"

// Saves an array of keys, one after another.
void NiBezFloatKey::SaveToStream(NiStream& a_stream, NiBezFloatKey* a_keys, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        SaveBinary(a_stream, &a_keys[i]);
    }
}
