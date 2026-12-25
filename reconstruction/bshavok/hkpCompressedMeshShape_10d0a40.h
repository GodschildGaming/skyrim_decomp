// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; CrashLogger PDB layouts through the included shared headers).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG and the empty destructor over owning arrays follows reconstruction/bshavok/ArrayOwner_ad6f80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShape, hkpCompressedMeshShape::~hkpCompressedMeshShape: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its bases are folded into the shared view, and that the callee is its destructor follows from the call order in 0x10ac020
// hkpCompressedMeshShape::ConvexPiece, offset, vertices, faceVertices, faceOffsets, reference, transformIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image frees one byte for each faceVertices element, so the element type is 8 bits wide here and not 16 as in the community header
// hkpCompressedMeshShape::ConvexPiece::~ConvexPiece: GUESS(low); that this is the destructor of that class is a guess from the three arrays and their offsets
// unk10, unk44: GUESS(low); the community header treats the bytes at 0x44 as padding
// OwningArray_ad6f80, hkVector4, hkReferencedObjectInlineView: from ArrayOwner_ad6f80.h, bshavok/hkVector4.h and bshavok/hkReferencedObjectInlineView.h, labelled there; the view stands for hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "ArrayOwner_ad6f80.h"
#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkVector4.h"

// A shape made of many triangles in packed form; its own members are not split up.
class hkpCompressedMeshShape : public hkReferencedObjectInlineView
{
public:
    // One convex part of the mesh.
    class ConvexPiece
    {
    public:
        // Destroys the three arrays, last one first.
        ~ConvexPiece();  // compared: 0x10d0a40

        hkVector4                         offset;          // 00
        OwningArray_ad6f80<std::uint16_t> vertices;        // 10
        OwningArray_ad6f80<std::uint8_t>  faceVertices;    // 20
        OwningArray_ad6f80<std::uint16_t> faceOffsets;     // 30
        std::uint16_t                     reference;       // 40
        std::uint16_t                     transformIndex;  // 42
        std::uint8_t                      unk44[0xC];      // 44
    };
    static_assert(offsetof(ConvexPiece, vertices) == 0x10, "ConvexPiece::vertices offset");
    static_assert(offsetof(ConvexPiece, faceVertices) == 0x20, "ConvexPiece::faceVertices offset");
    static_assert(offsetof(ConvexPiece, faceOffsets) == 0x30, "ConvexPiece::faceOffsets offset");
    static_assert(offsetof(ConvexPiece, reference) == 0x40, "ConvexPiece::reference offset");
    static_assert(offsetof(ConvexPiece, transformIndex) == 0x42, "ConvexPiece::transformIndex offset");
    static_assert(sizeof(ConvexPiece) == 0x50, "ConvexPiece size");

    // Presumably releases the arrays of the mesh; the derived class in 0x10ac020 calls it.
    ~hkpCompressedMeshShape() override;  // callee at 0x10ab140

    std::uint8_t unk10[0x110];  // 10
};
static_assert(sizeof(hkpCompressedMeshShape) == 0x120, "hkpCompressedMeshShape size");
