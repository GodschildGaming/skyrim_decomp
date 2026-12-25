// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the member names follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShape, bitsPerIndex, bitsPerWIndex, wIndexMask, indexMask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the function sits between two addresses that CrashLogger names as members of this class and its helper, and it writes these four members; bshavok/bhkCompressedMeshShape_10a91a0.h declares the same class with these members unnamed
// hkpCompressedMeshShape::Function10e61e0, hkpCompressedMeshShape::unk10, a_bits: GUESS(low); the opaque member covers the bases between hkReferencedObject and this class
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

// A mesh shape that packs a chunk number and an index into one key; only the members that describe the packing are declared.
class hkpCompressedMeshShape : public hkReferencedObject
{
public:
    // Sets how many bits of a key hold the index.
    void Function10e61e0(std::int32_t a_bits);  // compared: 0x10e61e0

    std::uint8_t unk10[0x20];    // 10
    std::int32_t bitsPerIndex;   // 30
    std::int32_t bitsPerWIndex;  // 34
    std::int32_t wIndexMask;     // 38
    std::int32_t indexMask;      // 3C
};
static_assert(offsetof(hkpCompressedMeshShape, bitsPerIndex) == 0x30, "hkpCompressedMeshShape::bitsPerIndex offset");
static_assert(offsetof(hkpCompressedMeshShape, bitsPerWIndex) == 0x34, "hkpCompressedMeshShape::bitsPerWIndex offset");
static_assert(offsetof(hkpCompressedMeshShape, wIndexMask) == 0x38, "hkpCompressedMeshShape::wIndexMask offset");
static_assert(offsetof(hkpCompressedMeshShape, indexMask) == 0x3C, "hkpCompressedMeshShape::indexMask offset");
