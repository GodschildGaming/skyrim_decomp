// Source exposure: mixed (the image RTTI; the pinned image listing; CrashLogger PDB names; community declarations through the merged BSFixedString.h).
// Code origin: adapted from the merged twin 0xec6e50 (unmapped/support/Objec6e50); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec6bc0 BSResource::ArchiveStream::Functionec6bc0
// CI hash: 0xec6bc0 ?Functionec6bc0@ArchiveStream@BSResource@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0xec6e50 (unmapped/support/Objec6e50).
#include "ArchiveStream_ec6bc0.h"

// Clears the stream's name when the byte at 0x64 of its source is set.
void BSResource::ArchiveStream::Functionec6bc0()
{
    if (source->unk64 != 0) {
        name = nullptr;
    }
}
