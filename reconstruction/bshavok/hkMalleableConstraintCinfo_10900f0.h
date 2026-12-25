// Source exposure: mixed (sibling source body, through a matched unit; the pinned image listing; the executable's run-time type information; through hkMalleableConstraintCinfo_1090060.h, community headers and CrashLogger PDB names).
// Code origin: adapted (WriteValue); the rest is an original reconstruction from the pinned image listing; the form follows the matched 0x1103930 (reconstruction/bshavok/hkPointToPathConstraintCinfo_1103930.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkConstraintCinfo_10900f0, hkMalleableConstraintCinfo_10900f0, SaveBinary, WriteConstraintDataLink_10cf6d0, a_stream, a_data, a_output, a_value, elementSize: GUESS(low)
// WriteValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Adapted bodies: WriteValue, from the sibling body cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:196 (WriteValue, CC0-1.0; through the matched 0x1103930)
#pragma once

#include "hkMalleableConstraintCinfo_1090060.h"

// Writes the link to a constraint data object, with its type and description.
void WriteConstraintDataLink_10cf6d0(NiStream& a_stream, hkpConstraintData* a_data);  // callee at 0x10cf6d0

// Writes one value and moves the position on by what was written.
template <class T>
inline void WriteValue(NiBinaryStream* a_output, const T& a_value)
{
    std::uint32_t elementSize = sizeof(T);
    a_output->position += a_output->writer(a_output, &a_value, sizeof(T), &elementSize, 1);
}

// The merged hkConstraintCinfo in the included header lacks the save.
struct hkConstraintCinfo_10900f0 : public hkConstraintCinfo
{
public:
    void SaveBinary(NiStream& a_stream);  // callee at 0x1091180
};

// The merged hkMalleableConstraintCinfo lacks the save.
struct hkMalleableConstraintCinfo_10900f0 : public hkConstraintCinfo_10900f0
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0x10900f0
};
