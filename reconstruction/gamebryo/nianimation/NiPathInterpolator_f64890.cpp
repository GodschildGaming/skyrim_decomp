// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from sibling sources).
// Code origin: original reconstruction from the pinned image listing; the transfer form is the shared NiStreamValue helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf64890 NiPathInterpolator::LoadBinary
// CI hash: 0xf64890 ?LoadBinary@NiPathInterpolator@@UEAAXAEAVNiStream@@@Z
#include "NiPathInterpolator_f64890.h"

// Loads the base interpolator and the path settings, then two links: one for each of the two data objects.
void NiPathInterpolator::LoadBinary(NiStream& a_stream)
{
    NiKeyBasedInterpolator::LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, m_uFlags);
    ReadEnum(a_stream, m_eBankDir);
    NiStreamValue::Read(a_stream.iStr, m_fMaxBankAngle);
    NiStreamValue::Read(a_stream.iStr, m_fSmoothing);
    NiStreamValue::Read(a_stream.iStr, m_sFollowAxis);
    AddLinkID(a_stream);
    AddLinkID(a_stream);
}
