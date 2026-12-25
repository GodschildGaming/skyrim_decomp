// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec6be0 ArchiveStream_ec6be0::DoClone
// CI hash: 0xec6be0 ?DoClone@ArchiveStream_ec6be0@@QEBAXAEAUStreamPointer_ec6be0@@@Z
// Adapted bodies: none
#include "ArchiveStream_ec6be0.h"

// Hands out a copy of this stream.
void ArchiveStream_ec6be0::DoClone(StreamPointer_ec6be0& a_out) const
{
    a_out = new ArchiveStream_ec6be0(*this);
}
