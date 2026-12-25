// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_5_f4.cpp:6
// BShkbHkxDB, StreamAdaptor, stream, position: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Close: GUESS(low) STANDIN; the sibling has this step as a member of the stream
// kStateBits, Unk05: GUESS(low) STANDIN
// a_buffer, a_size, a_stream: GUESS(low) STANDIN; parameter names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bssystem/AsyncArchiveStream_eca6c0.h"
#include "hkStreamReader_bc69c0.h"

namespace BShkbHkxDB
{
// The bits of a stream's flag word that say it is open.
constexpr long kStateBits = 0xE;

// Marks a stream as closed and closes it.
inline void Close(BSResource::Stream& a_stream)
{
    long previous;
    do
    {
        previous = a_stream.flags;
        // The flag word also holds the reference count, which other threads change.
    } while (_InterlockedCompareExchange(&a_stream.flags, previous & ~kStateBits, previous) != previous);
    a_stream.DoClose();
}

// Lets the Havok loader read from one of the game's resource streams.
class StreamAdaptor : public hkStreamReader
{
public:
    ~StreamAdaptor() override;                             // 00
    hkBool isOk() const override;                          // 03
    int read(void* a_buffer, int a_size) override;         // 04
    virtual int Unk05(int a_size);                         // 05

    BSTSmartPointer<BSResource::Stream> stream;    // 10
    std::uint64_t                       position;  // 18
};
static_assert(sizeof(StreamAdaptor) == 0x20, "StreamAdaptor size");
}
