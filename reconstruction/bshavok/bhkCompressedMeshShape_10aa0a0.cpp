// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through bhkCapsuleShape_1088490.h and AutoMemContext.h, community headers, CrashLogger PDB names, FO4 PDB names, 2013 map names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the base classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10aa0a0 bhkCompressedMeshShape_10aa0a0::Unk_2D
// CI hash: 0x10aa0a0 ?Unk_2D@bhkCompressedMeshShape_10aa0a0@@UEAAIAEAVNiStream@@@Z
// Adapted bodies: none.
#include "bhkCompressedMeshShape_10aa0a0.h"

#include "../bscore/AutoMemContext.h"

// Skips the description in the stream, which this shape does not use, and returns its size.
std::uint32_t bhkCompressedMeshShape_10aa0a0::Unk_2D(NiStream& a_stream)
{
    AutoMemContext context(0x35);
    constexpr std::uint32_t cinfoSize = 0x20;
    static_cast<NiBinaryStream_10aa0a0*>(a_stream.iStr)->Seek(cinfoSize);
    return cinfoSize;
}
