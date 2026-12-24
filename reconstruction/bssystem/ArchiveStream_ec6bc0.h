// Source exposure: mixed (the image RTTI; the pinned image listing; CrashLogger PDB names; community declarations through the merged BSFixedString.h).
// Code origin: adapted from the merged twin 0xec6e50 (unmapped/support/Objec6e50); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::ArchiveStream: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the class of the functions around this address, whose slot 2 at 0xec6e50 uses the same fields
// BSResource::ArchiveSourceec6bc0: STANDIN GUESS(low)
// Functionec6bc0, source, name, unk00, unk04, unk08, unk10, unk20, unk28, unk60, unk64: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"

namespace BSResource
{
    // A partial view of the shared object behind the stream.
    struct ArchiveSourceec6bc0
    {
        std::uint32_t unk00;       // 00
        std::uint32_t unk04;       // 04, the lock word that 0xec6a10 takes
        std::uint64_t unk08[4];    // 08
        std::uint64_t unk28[7];    // 28, the part whose address 0xec6a10 hands on
        std::uint32_t unk60;       // 60
        std::uint8_t unk64;        // 64
    };
    static_assert(offsetof(ArchiveSourceec6bc0, unk64) == 0x64, "ArchiveSourceec6bc0::unk64 offset");

    // A partial view. The merged ArchiveStream in ArchiveFile_eb9cf0.h is a placeholder outside this namespace with neither field.
    class ArchiveStream
    {
    public:
        void Functionec6bc0();  // compared: 0xec6bc0

        std::uint64_t unk00;          // 00
        std::uint64_t unk08;          // 08
        std::uint64_t unk10;          // 10
        ArchiveSourceec6bc0* source;  // 18
        std::uint64_t unk20;          // 20
        BSFixedString name;           // 28
    };
    static_assert(offsetof(ArchiveStream, source) == 0x18, "ArchiveStream::source offset");
    static_assert(offsetof(ArchiveStream, name) == 0x28, "ArchiveStream::name offset");
}
