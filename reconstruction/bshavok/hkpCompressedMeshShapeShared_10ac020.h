// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; sibling source through the included NiPointer.h).
// Code origin: written from the pinned image listing; the class form with its out-of-line base destructor and tagged deallocation follows the matched 0x10ee580 (reconstruction/bshavok/Owner10ee580.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShapeShared: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the table that holds the function in slot 0 carries this type, which the image keeps in an unnamed namespace
// unk120, unk130, unk138, a_ptr, a_size: GUESS(low)
// hkpCompressedMeshShape, hkVector4, DeallocateTagged: from hkpCompressedMeshShape_10d0a40.h, bshavok/hkVector4.h and bshavok/hkReferencedObjectInlineView.h, labelled there; the base the type information gives
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there; the class of the counted object is a guess from its count and its second virtual slot
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCompressedMeshShape_10d0a40.h"
#include "gamebryo/nimain/NiPointer.h"

// A compressed mesh shape that keeps a counted object alive.
class hkpCompressedMeshShapeShared : public hkpCompressedMeshShape
{
public:
    hkpCompressedMeshShapeShared();
    // The destructor is the compiler's own: it drops the counted object, then destroys the mesh shape.
    // Its scalar deleting form is compared: 0x10ac020.

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    hkVector4              unk120;  // 120
    NiPointer<NiRefObject> unk130;  // 130
    std::uint64_t          unk138;  // 138
};
static_assert(offsetof(hkpCompressedMeshShapeShared, unk130) == 0x130, "hkpCompressedMeshShapeShared::unk130 offset");
static_assert(sizeof(hkpCompressedMeshShapeShared) == 0x140, "the size the deleting destructor frees");
