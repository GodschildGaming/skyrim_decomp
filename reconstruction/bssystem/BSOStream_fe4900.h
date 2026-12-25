// Source exposure: mixed (image RTTI; the pinned image listing; CrashLogger PDB names through TIStream_fe4b50.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfe46b0 (reconstruction/unmapped/support/BSIStream_fe46b0.cpp).
// SPDX-License-Identifier: CC0-1.0
// BSOStream, BSTIOStream::TOStream: EXE_RTTI
// a_traits, a_path, a_location: GUESS(low)
#pragma once

#include "bssystem/TIStream_fe4b50.h"

namespace BSTIOStream
{
    // Its constructor is out of line.
    template <class Traits>
    class TOStream : public Traits
    {
    public:
        explicit TOStream(const Traits& a_traits);
        virtual ~TOStream();
    };
}

class BSOStream : public BSTIOStream::TOStream<BSIOStreamTraits>
{
public:
    BSOStream(const char* a_path, void* a_location);  // compared: 0xfe4900
};
static_assert(sizeof(BSOStream) == 0x20, "BSOStream size");
