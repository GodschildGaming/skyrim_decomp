// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through bhkCapsuleShape_1088490.h and AutoMemContext.h, community headers, CrashLogger PDB names, FO4 PDB names, 2013 map names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the base classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCompressedMeshShape_10aa0a0, NiBinaryStream_10aa0a0, Seek, a_stream, a_bytes, cinfoSize: GUESS(low)
#pragma once

#include "bhkCapsuleShape_1088490.h"

// The merged NiBinaryStream lacks the slots after the destructor.
class NiBinaryStream_10aa0a0 : public NiBinaryStream
{
public:
    virtual void Unk_01();                    // 01
    virtual void Seek(std::int32_t a_bytes);  // 02
};

// The merged bhkCompressedMeshShape (bhkCompressedMeshShape_10a91a0.h) lacks the parameter and the result of this slot.
class bhkCompressedMeshShape_10aa0a0 : public bhkShapeCollection
{
public:
    std::uint32_t Unk_2D(NiStream& a_stream) override;  // 2D, compared: 0x10aa0a0
};
