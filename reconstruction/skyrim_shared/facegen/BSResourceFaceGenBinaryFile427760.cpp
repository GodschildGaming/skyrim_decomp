// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: stamped as a twin of 0x1074980 (reconstruction/bshavok/bhkRagdollController1074980.cpp, same change): source copied, types and members replaced.
// 0x427760 BSResourceFaceGenBinaryFile427760::GetStreamSize
// CI hash: 0x427760 ?GetStreamSize@BSResourceFaceGenBinaryFile427760@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x1074980 (reconstruction/bshavok/bhkRagdollController1074980.cpp).
#include "BSResourceFaceGenBinaryFile427760.h"

// Returns the size that the stream's source states, or 0 when there is no stream or source.
std::uint32_t BSResourceFaceGenBinaryFile427760::GetStreamSize() const
{
    if (stream && stream->source) {
        return stream->source->size;
    }
    return 0;
}
