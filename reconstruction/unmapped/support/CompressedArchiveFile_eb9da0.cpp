// Source exposure: mixed (CrashLogger PDB names through the merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base and the member types come from the merged header of 0xeba680
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the destructor has the steps of the merged one at 0xeba680, the other form of the same destructor
// 0xeb9da0 CompressedArchiveFile_eb9da0::~CompressedArchiveFile_eb9da0
// CI hash: 0xeb9da0 ??1CompressedArchiveFile_eb9da0@@UEAA@XZ
#include "CompressedArchiveFile_eb9da0.h"

// Closes and frees the decompression stream and frees the read buffer.
CompressedArchiveFile_eb9da0::~CompressedArchiveFile_eb9da0()
{
    ArchiveStreamObj* const openStream = stream;
    if (openStream != nullptr) {
        CloseArchiveStream(openStream);
        delete openStream;
    }
    if (buffer != nullptr) {
        delete buffer;
    }
}
