// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf86840 (reconstruction/gamebryo/nianimation/NiRotData_f86840.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfad830 NiPSysEmitterCtlrData::Create
// 0xfada60 NiPSysEmitterCtlrData::CreateObject
// Adapted bodies: the compared bodies, from their twins 0xf86840 (reconstruction/gamebryo/nianimation/NiRotData_f86840.cpp)
// CI hash: 0xfad830 ?Create@NiPSysEmitterCtlrData@@SAPEAVNiObject@@XZ
// CI hash: 0xfada60 ?CreateObject@NiPSysEmitterCtlrData@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPSysEmitterCtlrData_fad830.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object.
NiObject* NiPSysEmitterCtlrData::Create()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x42);
    return new NiPSysEmitterCtlrData;
}

// Builds an empty object for the stream loader.
NiObject* NiPSysEmitterCtlrData::CreateObject()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x42);
    return new NiPSysEmitterCtlrData;
}
