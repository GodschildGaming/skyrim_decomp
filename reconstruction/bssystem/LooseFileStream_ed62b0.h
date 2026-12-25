// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; members after CommonLibSSE-NG and the unit at 0xed6490
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileStream_ed62b0, LooseFileStreamBase_ed62b0, Stream_ed62b0: EXE_RTTI STANDIN; views of the BSResource classes without the suffix
// ErrorCode_ed62b0, kNone, kNotExist, kInvalidPath, kFileError, prefix, dirName, fileName, file, DoSetEndOfStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSystemFile_ed62b0::DoSetEndOfFile: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSystemFile_ed62b0, kStickyBits, ToErrorCode, a_result, totalSize, unk10, position, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSSystemFileStorage_ec3260.h"

namespace BSResource
{
    // Results of a resource operation; the shared ErrorCode stops before the file error.
    enum class ErrorCode_ed62b0 : std::int32_t
    {
        kNone = 0,
        kNotExist = 1,
        kInvalidPath = 2,
        kFileError = 3
    };

    // The operating-system file, with one call that the shared BSSystemFile does not declare.
    class BSSystemFile_ed62b0 : public BSSystemFile
    {
    public:
        static constexpr std::uint32_t kStickyBits = 0xA0000000;

        std::uint32_t DoSetEndOfFile();  // callee at 0xec06e0
    };

    // The part of a loose-file stream that owns the file; the shared view leaves its members out.
    struct LooseFileStreamBase_ed62b0
    {
        virtual ~LooseFileStreamBase_ed62b0();  // 00

        const char*         prefix;    // 08
        const char*         dirName;   // 10
        const char*         fileName;  // 18
        BSSystemFile_ed62b0 file;      // 20
    };
    static_assert(offsetof(LooseFileStreamBase_ed62b0, file) == 0x20, "LooseFileStreamBase_ed62b0::file offset");
    static_assert(sizeof(LooseFileStreamBase_ed62b0) == 0x30, "LooseFileStreamBase_ed62b0 size");

    // The stream interface; only the slot compared here is declared.
    class Stream_ed62b0
    {
    public:
        virtual ErrorCode_ed62b0 DoSetEndOfStream() = 0;

        std::uint64_t totalSize;    // 08
        std::uint8_t  unk10[0x10];  // 10
        std::uint64_t position;     // 20
        std::uint64_t unk28;        // 28
    };
    static_assert(offsetof(Stream_ed62b0, totalSize) == 0x8, "Stream_ed62b0::totalSize offset");
    static_assert(offsetof(Stream_ed62b0, position) == 0x20, "Stream_ed62b0::position offset");

    // A stream over one loose file, with the file and the stream state that the shared view leaves out.
    class LooseFileStream_ed62b0 : public LooseFileStreamBase_ed62b0, public Stream_ed62b0
    {
    public:
        ErrorCode_ed62b0 DoSetEndOfStream() override;  // compared: 0xed62b0
    };
    static_assert(sizeof(LooseFileStream_ed62b0) == 0x60, "LooseFileStream_ed62b0 size");
}
