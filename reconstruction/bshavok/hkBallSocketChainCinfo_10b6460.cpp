// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10b6460 hkBallSocketChainCinfo::LoadBinary
// CI hash: 0x10b6460 ?LoadBinary@hkBallSocketChainCinfo@@UEAAXAEAVNiStream@@@Z
// 0x10b65b0 hkBallSocketChainCinfo::SaveBinary
// CI hash: 0x10b65b0 ?SaveBinary@hkBallSocketChainCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "hkBallSocketChainCinfo_10b6460.h"

// Reads the vectors, gives them to the chain data in pairs and reads the data's numbers, then the chain's part.
void hkBallSocketChainCinfo::LoadBinary(NiStream& a_stream)
{
    CreateConstraintData();
    LoadVectors(a_stream, unk38);

    hkpBallSocketChainData* data = static_cast<hkpBallSocketChainData*>(constraintData);
    for (std::int32_t i = 0; i < unk38._size; i += 2) {
        data->Functionb76920(unk38._data[i], unk38._data[i + 1]);
    }

    a_stream.iStr->ReadValue(data->unk44);
    a_stream.iStr->ReadValue(data->unk40);
    a_stream.iStr->ReadValue(data->unk48);
    a_stream.iStr->ReadValue(data->unk4C);
    hkConstraintChainCinfo::LoadBinary(a_stream);
}

// Writes the vectors and the data's numbers, then the chain's part.
void hkBallSocketChainCinfo::SaveBinary(NiStream& a_stream)
{
    const hkpBallSocketChainData* data = static_cast<const hkpBallSocketChainData*>(constraintData);
    SaveVectors(a_stream, unk38);
    a_stream.oStr->WriteValue(data->unk44);
    a_stream.oStr->WriteValue(data->unk40);
    a_stream.oStr->WriteValue(data->unk48);
    a_stream.oStr->WriteValue(data->unk4C);
    hkConstraintChainCinfo::SaveBinary(a_stream);
}
