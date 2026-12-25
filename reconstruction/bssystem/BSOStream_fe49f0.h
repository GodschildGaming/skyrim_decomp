// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows the merged unmapped/support/BSIStream_fe47a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOStream, BSTIOStream::TOStream, BSIOStreamTraits: EXE_RTTI; BSOStream derives from TOStream<BSIOStreamTraits>
// BSStreamWriteOpenFlag, BSOStreamOpenArgs: STANDIN GUESS(low); the output counterparts of the open flag and arguments of the merged input stream
// kWritable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flag of that name in BSResource::StreamBase
// stream, opened, name, value, a_stream, a_args: GUESS(low)
// BSResourceStream, BSResourceStreamPtr, StreamNameString: from the merged BSIStream_fe47a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/BSIStream_fe47a0.h"

// The result of opening a stream for writing: true when the stream is writable and its open call reports no error.
struct BSStreamWriteOpenFlag
{
    // The flag bit an output stream needs; the merged input stream refuses a stream that has it.
    static constexpr long kWritable = 0x1;

    // Opens the stream and keeps whether that worked.
    explicit BSStreamWriteOpenFlag(BSResourceStream* a_stream)
    {
        if (a_stream != nullptr && (a_stream->flags & kWritable) != 0) {
            a_stream->SetOpenFlags();
            if (a_stream->DoOpen() == 0U) {
                value = true;
                return;
            }
        }
        value = false;
    }

    bool value;  // 00
};
static_assert(sizeof(BSStreamWriteOpenFlag) == 0x1, "BSStreamWriteOpenFlag size");

// What the base stream is built from: the stream, whether it opened, and its name.
struct BSOStreamOpenArgs
{
    // Takes a reference to the stream, opens it and asks for its name.
    explicit BSOStreamOpenArgs(const BSResourceStreamPtr& a_stream)
        : stream(a_stream)
        , opened(stream.ptr)
        , name()
    {
        if (stream.ptr != nullptr) {
            stream.ptr->GetName(&name);
        }
    }

    BSResourceStreamPtr   stream;  // 00
    BSStreamWriteOpenFlag opened;  // 08
    StreamNameString      name;    // 10
};
static_assert(offsetof(BSOStreamOpenArgs, opened) == 0x08, "BSOStreamOpenArgs::opened offset");
static_assert(offsetof(BSOStreamOpenArgs, name) == 0x10, "BSOStreamOpenArgs::name offset");
static_assert(sizeof(BSOStreamOpenArgs) == 0x18, "BSOStreamOpenArgs size");

struct BSIOStreamTraits;

namespace BSTIOStream
{
    // The binary output stream. Its members, which copy the arguments, are left out because nothing here reads them.
    template <class Traits>
    class TOStream
    {
    public:
        explicit TOStream(const BSOStreamOpenArgs& a_args);  // callee at 0xfe4bd0
        virtual ~TOStream();
    };
}

class BSOStream : public BSTIOStream::TOStream<BSIOStreamTraits>
{
public:
    explicit BSOStream(const BSResourceStreamPtr& a_stream);  // compared: 0xfe49f0
};
