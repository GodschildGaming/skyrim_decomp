// Source exposure: mixed (the pinned image listing; community declarations and FO4 PDB layout through the merged NiMorphData_f814b0.h).
// Code origin: adapted from the merged twin 0xf98740 (gamebryo/nimain/NiTextKey_f98740); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf81bb0 Functionf81bb0
// CI hash: 0xf81bb0 ?Functionf81bb0@@YA_NPEBUMorphTarget@NiMorphData@@PEAVNiStream@@@Z
// Adapted bodies: the compared body, from its twin 0xf98740 (gamebryo/nimain/NiTextKey_f98740).
#include "FreeFunction_f81bb0.h"

// guess: registers the morph target's name with the stream, as NiMorphData::RegisterStreamables does for each target.
bool Functionf81bb0(const NiMorphData::MorphTarget* a_target, NiStream* a_stream)
{
    return a_stream->RegisterFixedString(a_target->m_kName);
}
