// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_5_f4.cpp:198
// Adapted bodies: the reference counting and the stream constructor of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSFixedString.h
// BSResource, Stream, IncRef, DecRef, BSIOStreamBase, spStream, bValid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// uiTotalSize, iFlagsAndRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSIOStreamTraits, sFileName, BSTIOStream, TIStream, Traits: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kOneReference, kFlagBits, StreamPointer, unkNN, pPtr, a_other, a_traits: GUESS(low) STANDIN; NN is the offset
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"

namespace BSResource
{
// A counted stream. One word holds flags in its low bits and the count above them.
class Stream
{
public:
    static constexpr long kOneReference = 0x1000;
    static constexpr long kFlagBits = 0xFFF;

    virtual ~Stream();

    // The flags in the same word may change at any time, so both changes retry until no other thread came between.
    void IncRef()
    {
        long seen = iFlagsAndRefCount;
        long previous;
        do
        {
            previous = seen;
            // retried when another thread changed the word first
            seen = _InterlockedCompareExchange(&iFlagsAndRefCount, seen + kOneReference, seen);
        } while (seen != previous);
    }

    void DecRef()
    {
        long seen = iFlagsAndRefCount;
        long previous;
        long changed;
        do
        {
            previous = seen;
            changed = seen - kOneReference;
            // retried when another thread changed the word first
            seen = _InterlockedCompareExchange(&iFlagsAndRefCount, changed, seen);
        } while (seen != previous);

        if ((changed & ~kFlagBits) == 0)
        {
            delete this;
        }
    }

    std::uint32_t uiTotalSize;        // 08
    std::uint32_t unk0C;              // 0C
    long          iFlagsAndRefCount;  // 10
};
static_assert(offsetof(Stream, iFlagsAndRefCount) == 0x10, "Stream::iFlagsAndRefCount offset");
}

// A counted reference to a stream.
class StreamPointer
{
public:
    StreamPointer(const StreamPointer& a_other) : pPtr(a_other.pPtr)
    {
        if (a_other.pPtr)
        {
            a_other.pPtr->IncRef();
        }
    }

    ~StreamPointer()
    {
        if (pPtr)
        {
            pPtr->DecRef();
        }
    }

    BSResource::Stream* pPtr;  // 00
};

struct BSIOStreamBase
{
    StreamPointer spStream;  // 00
    bool          bValid;    // 08
};

struct BSIOStreamTraits : public BSIOStreamBase
{
    BSFixedString sFileName;  // 10
};

namespace BSTIOStream
{
// An input stream over the traits of a resource stream.
template <class Traits>
class TIStream : public Traits
{
public:
    explicit TIStream(const Traits& a_traits);
    virtual ~TIStream();
};
}
static_assert(sizeof(BSTIOStream::TIStream<BSIOStreamTraits>) == 0x20, "TIStream size");
