// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBreakableConstraintCinfo_10bbff0, hkConstraintCinfo_10bbff0, SaveConstraintData_10cf6d0, a_stream, a_object: GUESS(low) STANDIN
// hkBreakableConstraintCinfo_10bbff0::SaveBinary, hkConstraintCinfo_10bbff0::SaveBinary: SYMBOLS(tesv-2013-map)
// WriteToStream: GUESS(low)
// NiStream, NiBinaryStream: from BSStream_f8dc70.h, labelled there
// hkConstraintCinfo, hkpBreakableConstraintData: from hkBreakableConstraintCinfo_10bc090.h, labelled there
#pragma once

#include <cstdint>

#include "../bssystem/BSStream_f8dc70.h"
#include "hkBreakableConstraintCinfo_10bc090.h"

void SaveConstraintData_10cf6d0(NiStream& a_stream, void* a_object);  // callee at 0x10cf6d0, declared only

// Writes plain values through the stream's output and advances its position.
template <class T>
inline void WriteToStream(NiBinaryStream* a_output, const T* a_values, std::uint32_t a_count)
{
    std::uint32_t elementSize = sizeof(T);
    a_output->position += a_output->writer(a_output, a_values, sizeof(T) * a_count, &elementSize, a_count);
}

// hkConstraintCinfo with one more member: the class in hkBreakableConstraintCinfo_10bc090.h lacks SaveBinary.
struct hkConstraintCinfo_10bbff0 : public hkConstraintCinfo
{
    void SaveBinary(NiStream& a_stream);  // callee at 0x1091180
};

// hkBreakableConstraintCinfo over that base; the class in hkBreakableConstraintCinfo_10bc090.h lacks SaveBinary.
struct hkBreakableConstraintCinfo_10bbff0 : public hkConstraintCinfo_10bbff0
{
    void SaveBinary(NiStream& a_stream);  // compared: 0x10bbff0
};
