// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the write helper follows ReadFromStream of the matched 0x10b5bf0 (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5bf0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkHingeLimitsConstraintCinfo_10b7890, SaveBinary, SaveConstraintBase, WriteToStream, WriteValues, output, items, count, value, elementSize, data: GUESS(low)
// Adapted bodies: none beyond the helpers of the included header
#pragma once

#include <cstdint>

#include "hkHingeLimitsConstraintCinfo_10b7790.h"

// Writes a run of plain values of one size and advances the position.
template <class T>
inline void WriteValues(NiBinaryStream* output, const T* items, std::uint32_t count)
{
    std::uint32_t elementSize = sizeof(T);
    output->position += output->writer(output, items, sizeof(T) * count, &elementSize, count);
}

// Writes one plain value through the stream's output and advances its position.
template <class T>
inline void WriteToStream(NiStream& stream, const T& value)
{
    WriteValues(stream.oStr, &value, 1);
}

// The hinge limits info with the save functions the shared header lacks.
struct hkHingeLimitsConstraintCinfo_10b7890 : public hkHingeLimitsConstraintCinfo
{
public:
    void SaveBinary(NiStream& stream);

private:
    void SaveConstraintBase(NiStream& stream);  // callee at 0x1091180
};
