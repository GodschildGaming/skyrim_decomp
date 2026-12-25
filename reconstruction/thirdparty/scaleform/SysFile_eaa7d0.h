// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_c_gs.cpp:72
// SysFile, GetFileStat, FileStat, ModifyTime, AccessTime, FileSize, _wstat64: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FileStatuseaa7d0, Texteaa7d0, Texteaa7d0::Data, Texteaa7d0::handleBits, kFlagMask, size, refCount, text: GUESS(low) STANDIN
// Texteaa7d0::ToCStr: GUESS(low) STANDIN; named as in the sibling
// FileStatuseaa7d0::st_dev, FileStatuseaa7d0::st_ino, FileStatuseaa7d0::st_mode, FileStatuseaa7d0::st_nlink, FileStatuseaa7d0::st_uid, FileStatuseaa7d0::st_gid, FileStatuseaa7d0::st_rdev, FileStatuseaa7d0::st_size, FileStatuseaa7d0::st_atime, FileStatuseaa7d0::st_mtime, FileStatuseaa7d0::st_ctime: GUESS(low) STANDIN; named as in the sibling
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScaleformHeape43af0_e43af0.h"

// The record in which the C runtime reports the status of a file.
struct FileStatuseaa7d0
{
    std::uint32_t st_dev;    // 00
    std::uint16_t st_ino;    // 04
    std::uint16_t st_mode;   // 06
    std::int16_t  st_nlink;  // 08
    std::int16_t  st_uid;    // 0A
    std::int16_t  st_gid;    // 0C
    std::uint32_t st_rdev;   // 10
    std::int64_t  st_size;   // 18
    std::int64_t  st_atime;  // 20
    std::int64_t  st_mtime;  // 28
    std::int64_t  st_ctime;  // 30
};
static_assert(offsetof(FileStatuseaa7d0, st_size) == 0x18, "FileStatuseaa7d0::st_size offset");
static_assert(sizeof(FileStatuseaa7d0) == 0x38, "FileStatuseaa7d0 size");

// The C runtime call, which this library reaches without an import declaration.
extern "C" int _wstat64(const wchar_t* a_path, FileStatuseaa7d0* a_status);  // callee at 0x15a9b40

// A counted UTF-8 text; the two low bits of the pointer are flags.
class Texteaa7d0
{
public:
    static constexpr std::uintptr_t kFlagMask = 3;

    // The shared block that holds the characters.
    struct Data
    {
        std::uint64_t size;      // 00
        std::int32_t  refCount;  // 08
        char          text[1];   // 0C
    };

    // Returns the characters.
    const char* ToCStr() const { return reinterpret_cast<const Data*>(handleBits & ~kFlagMask)->text; }

    std::uintptr_t handleBits;  // 00
};

// Times and size of a file.
struct FileStat
{
    std::int64_t ModifyTime;  // 00
    std::int64_t AccessTime;  // 08
    std::int64_t FileSize;    // 10
};

// Files of the operating system.
class SysFile
{
public:
    // Reads the times and the size of a file; false when the status cannot be read.
    static bool GetFileStat(FileStat* a_stat, const Texteaa7d0& a_path);
};
