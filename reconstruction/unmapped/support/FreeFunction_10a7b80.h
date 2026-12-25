// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h, CommonLibSSE-NG declarations and sibling symbol-file names; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the statements follow the twin 0xffdf50 (gamebryo/nimain/Ownerffdf50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xffdf50 (reconstruction/gamebryo/nimain/Ownerffdf50.cpp).
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// CreateMeshShapeData10a7b80, MeshShapeData10a7b80, unk08: GUESS(low) STANDIN; the constructor at 0x10a7c20 is that of bhkCompressedMeshShapeData
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// The data object of a compressed mesh shape. The merged class (bshavok/bhkCompressedMeshShapeData_10a7c20.h) has no
// allocation functions; this view adds them: the object's vectors need a 16-byte aligned block.
class MeshShapeData10a7b80
{
public:
    MeshShapeData10a7b80();  // callee at 0x10a7c20
    virtual ~MeshShapeData10a7b80();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0x10, true); }
    static void operator delete(void* a_block);  // callee at 0x10ab7f0

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(MeshShapeData10a7b80) == 0x100, "MeshShapeData10a7b80 size");

MeshShapeData10a7b80* CreateMeshShapeData10a7b80();  // compared: 0x10a7b80
