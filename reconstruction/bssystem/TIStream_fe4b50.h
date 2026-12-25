// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class layout follows the matched 0xfe48a0 (reconstruction/bssystem/BSIStream_fe48a0.h).
// SPDX-License-Identifier: CC0-1.0
// BSTIOStream::TIStream, BSIOStreamTraits: EXE_RTTI
// BSResource::Stream, BSResource::StreamBase, StreamBase::flags, StreamBase::DoOpen, BSTSmartPointer, BSFixedString, stream, name: CRASHLOGGER_PDB(59818@2026.10.24)
// PrepareStreamForStringFile: CRASHLOGGER_PDB(59818@2026.10.24)
// openOk: GUESS(low); the CrashLogger PDB calls the member at this place of BSIStream eof
// StreamBase::IncRef, StreamBase::DecRef, StreamBase::SetOpenBits, StreamBase::unk08, kRefStep, kRefMask, kOpenBits, object, text, a_other, a_path, a_forWriting, a_location, a_traits, a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstdint>
#include <intrin.h>

namespace BSResource
{
    class StreamBase
    {
    public:
        // The reference count sits above the twelve state bits of the flags word.
        static constexpr long kRefStep = 0x1000;
        static constexpr long kRefMask = 0xFFFFF000;
        static constexpr long kOpenBits = 0xA;

        virtual ~StreamBase();
        virtual std::uint32_t DoOpen();

        std::uint64_t unk08;  // 08
        long          flags;  // 10
    };

    class Stream : public StreamBase
    {
    };
}

// Holds one reference to a resource stream.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : object(nullptr) {}

    BSTSmartPointer(const BSTSmartPointer& a_other) : object(a_other.object)
    {
        if (T* held = a_other.object) {
            long seen = held->flags;
            for (;;) {
                const long old = seen;
                // Other threads change the same word, so the count goes up with a compare-exchange retry loop.
                seen = _InterlockedCompareExchange(&held->flags, old + T::kRefStep, old);
                if (seen == old) {
                    break;
                }
            }
        }
    }

    ~BSTSmartPointer()
    {
        if (T* held = object) {
            long seen = held->flags;
            for (;;) {
                const long old = seen;
                const long now = old - T::kRefStep;
                // Other threads change the same word, so the count goes down with a compare-exchange retry loop.
                seen = _InterlockedCompareExchange(&held->flags, now, old);
                if (seen == old) {
                    if ((now & T::kRefMask) == 0) {
                        delete held;
                    }
                    break;
                }
            }
        }
    }

    T* object;  // 00
};

class BSFixedString
{
public:
    BSFixedString();
    BSFixedString(const BSFixedString& a_other);
    ~BSFixedString();

    const char* text;  // 00
};

// Finds the resource and hands back a stream for it; zero means success.
std::uint32_t PrepareStreamForStringFile(const char* a_path, BSTSmartPointer<BSResource::Stream>& a_stream, bool a_forWriting,
    void* a_location);

struct BSIOStreamTraits
{
    // Finds the resource and opens it.
    BSIOStreamTraits(const char* a_path, bool a_forWriting, void* a_location) : openOk(false)
    {
        if (PrepareStreamForStringFile(a_path, stream, a_forWriting, a_location) == 0) {
            BSResource::Stream* opened = stream.object;
            long seen;
            do {
                seen = opened->flags;
                // Other threads change the same word, so the bits are set with a compare-exchange retry loop.
            } while (_InterlockedCompareExchange(&opened->flags, seen | BSResource::StreamBase::kOpenBits, seen) != seen);
            openOk = opened->DoOpen() == 0;
        }
    }

    BSTSmartPointer<BSResource::Stream> stream;  // 00
    bool                                openOk;  // 08
    BSFixedString                       name;    // 10
};
static_assert(sizeof(BSIOStreamTraits) == 0x18, "BSIOStreamTraits size");

namespace BSTIOStream
{
    template <class Traits>
    class TIStream : public Traits
    {
    public:
        explicit TIStream(const Traits& a_traits) : Traits(a_traits) {}
        virtual ~TIStream();
    };
}
static_assert(sizeof(BSTIOStream::TIStream<BSIOStreamTraits>) == 0x20, "input stream size");
