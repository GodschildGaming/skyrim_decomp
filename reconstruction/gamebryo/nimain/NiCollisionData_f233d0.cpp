// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-source names through the merged headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf233d0 NiCollisionData::LoadBinary
// CI hash: 0xf233d0 ?LoadBinary@NiCollisionData@@UEAAXAEAVNiStream@@@Z
// CI hash: 0xf234e0 ?SaveBinary@NiCollisionData@@UEAAXAEAVNiStream@@@Z
// 0xf234e0 NiCollisionData::SaveBinary
// Adapted bodies: none
#include "NiCollisionData_f233d0.h"

// Reads the two modes, and the bounding volume when the stream says there is one; the second volume starts as its copy.
void NiCollisionData::LoadBinary(NiStream& a_stream)
{
    NiCollisionObject::LoadBinary(a_stream);

    ReadMode(a_stream, m_ePropagationMode);
    ReadMode(a_stream, m_eCollisionMode);

    bool hasVolume;
    a_stream.iStr->ReadValue(hasVolume);
    if (hasVolume) {
        unk38 = NiBoundingVolume::CreateFromStream(a_stream);
        unk40 = unk38->CreateCopy();
    }
}

// Writes the two modes, whether there is a bounding volume, and the volume itself.
void NiCollisionData::SaveBinary(NiStream& a_stream)
{
    NiCollisionObject::SaveBinary(a_stream);

    a_stream.oStr->WriteValue(m_ePropagationMode);
    a_stream.oStr->WriteValue(m_eCollisionMode);
    if (unk38) {
        a_stream.oStr->WriteValue(true);
        unk38->SaveBinary(a_stream);
    } else {
        a_stream.oStr->WriteValue(false);
    }
}
