// Source exposure: binary-analysis (the image RTTI; the pinned image listing).
// Code origin: adapted from the merged twin 0xe11e50 (skyrim_shared/actors/Ownere11e50); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Json::StreamWriter: EXE_RTTI; class name and namespace from the image RTTI, 2 vftable slots
// Slot01, unk08: GUESS(low)
#pragma once

#include <cstddef>

namespace Json
{
    class StreamWriter
    {
    public:
        StreamWriter();             // compared: 0xa7b7f0
        virtual ~StreamWriter();    // 00
        virtual void Slot01() = 0;  // 01

        void* unk08;  // 08
    };
    static_assert(offsetof(StreamWriter, unk08) == 0x08, "StreamWriter::unk08 offset");
    static_assert(sizeof(StreamWriter) == 0x10, "StreamWriter size");
}
