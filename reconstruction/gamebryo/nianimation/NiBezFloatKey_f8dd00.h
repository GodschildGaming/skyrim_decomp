// Source exposure: mixed (sibling source f3_decomp and fnv_decomp, through a matched unit; sibling-build symbol names; community declarations; the pinned image listing).
// Code origin: from the pinned image listing; SaveBinary and SaveToStream follow the merged key units NiTCBFloatKey_f94180 and NiBezRotKey_f8f900; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:198 (SaveToStream, CC0-1.0; through the merged NiBezRotKey_f8f900)
// NiStream, NiBinaryStream, NiFloatKey, SaveBinary, WriteValue: from NiTCBFloatKey_f94180.h, labelled there
// NiBezFloatKey, SaveToStream, m_fInTan, m_fOutTan: SYMBOLS(fo4-pdb); as in NiAnimationKey.h
// a_stream, a_key, a_keys, a_count: GUESS(low)
#pragma once

#include "NiTCBFloatKey_f94180.h"

// A key with the two curve slopes after its value.
class NiBezFloatKey : public NiFloatKey
{
public:
    static void SaveToStream(NiStream& a_stream, NiBezFloatKey* a_keys, std::uint32_t a_count);
    // Writes the base key, then the two slopes.
    static void SaveBinary(NiStream& a_stream, NiBezFloatKey* a_key)
    {
        NiFloatKey::SaveBinary(a_stream, a_key);
        WriteValue(a_stream.oStr, a_key->m_fInTan);
        WriteValue(a_stream.oStr, a_key->m_fOutTan);
    }

    float m_fInTan;   // 08
    float m_fOutTan;  // 0C
};
static_assert(sizeof(NiBezFloatKey) == 0x10, "the key step SaveToStream uses");
