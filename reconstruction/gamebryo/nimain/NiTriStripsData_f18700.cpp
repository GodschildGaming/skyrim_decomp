// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the write helper follows SaveBinaryValue of the merged unit 0xf171e0 (unmapped/support/NiTriShapeData_f171e0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf18700 NiTriStripsData_f18700::SaveBinary
// CI hash: 0xf18700 ?SaveBinary@NiTriStripsData_f18700@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: SaveValues in the header, from SaveBinaryValue of 0xf171e0 (unmapped/support/NiTriShapeData_f171e0.h)
#include "NiTriStripsData_f18700.h"

// Saves the base data and the strip lengths, then a flag and, when there are any, the strip indices.
void NiTriStripsData_f18700::SaveBinary(NiStream& a_stream)
{
    NiTriBasedGeomData::SaveBinary(a_stream);
    SaveValues(a_stream.oStr, &numStrips);

    if (numStrips != 0) {
        SaveValues(a_stream.oStr, stripLengths, numStrips);

        const bool hasStripLists = stripLists != nullptr;
        SaveValues(a_stream.oStr, &hasStripLists);
        if (hasStripLists) {
            SaveValues(a_stream.oStr, stripLists, GetStripIndexCount());
        }
    }
}
