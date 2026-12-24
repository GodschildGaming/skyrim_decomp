// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x142a4b0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResourceNiBinaryStream, stream, BSResource::Stream, totalSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::Stream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the table and the size, which the community header declares on its base StreamBase
// BSResourceNiBinaryStream::Functionf01810, BSResourceNiBinaryStream::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSResource
{
    // The merged declarations of this class leave the size at 0x08 unnamed.
    class Stream
    {
    public:
        virtual ~Stream();

        std::uint32_t totalSize;  // 08
    };
    static_assert(offsetof(Stream, totalSize) == 0x8, "totalSize offset");
}

class BSResourceNiBinaryStream
{
public:
    std::uint32_t Functionf01810() const;

    std::uint8_t        unk00[0x20];  // 00
    BSResource::Stream* stream;       // 20
};
static_assert(offsetof(BSResourceNiBinaryStream, stream) == 0x20, "stream offset");
