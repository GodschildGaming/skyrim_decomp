// Source exposure: mixed (CrashLogger PDB names through the merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base and the member types come from the merged header of 0xeba680
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the destructor has the steps of the merged one at 0xeba680, the other form of the same destructor
// CompressedArchiveFile_eb9da0: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is ours
// stream, buffer, unk1A0, openStream: GUESS(low); named after the merged header
#pragma once

#include "CompressedArchiveFile_eba680.h"

// The merged CompressedArchiveFile is this class; its destructor is defined and compared in the unit of 0xeba680,
// so this unit declares the same members on a class of its own.
class CompressedArchiveFile_eb9da0 : public ArchiveFileBase
{
public:
    ~CompressedArchiveFile_eb9da0() override;  // compared: 0xeb9da0

    ArchiveStreamObj* stream;        // 190
    ArchiveBufferObj* buffer;        // 198
    std::uint8_t      unk1A0[0x10];  // 1A0
};
static_assert(sizeof(CompressedArchiveFile_eb9da0) == 0x1B0, "CompressedArchiveFile size");
