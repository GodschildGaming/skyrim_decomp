// Source exposure: mixed (community declarations; CrashLogger PDB names; image RTTI; the pinned image listing; through the included headers, sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSceneGraph, BSSceneGraph::~BSSceneGraph: EXE_RTTI STANDIN; the function stores the class table and is reached from the deleting destructor in that table
// NiNode, NiCamera: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the destructor needs, with the classes between them and NiRefObject left out
// NiNode::~NiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSceneGraph::camera, BSSceneGraph::unk130, BSSceneGraph::unk138: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Storageff4a30: GUESS(low) STANDIN; the owned object, known only by its size and by the block it frees
// NiNode::unk10, Storageff4a30::unk08, Storageff4a30::unk10, block: GUESS(low)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there. Unlockeaca30: from bscore/Unlockeaca30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlockeaca30.h"
#include "NiPointer.h"

class NiNode : public NiRefObject
{
public:
    ~NiNode() override;  // callee at 0xee19d0

    std::uint8_t unk10[0x118];  // 10
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class NiCamera : public NiRefObject
{
};

// guess: an array that owns its storage.
struct Storageff4a30
{
    // Gives the storage back.
    ~Storageff4a30() { Unlockeaca30::Functioneaca30(block); }

    void*         block;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Storageff4a30) == 0x18, "Storageff4a30 size");

class BSSceneGraph : public NiNode
{
public:
    ~BSSceneGraph() override;  // compared: 0xff4a30

    NiPointer<NiCamera> camera;  // 128
    Storageff4a30*      unk130;  // 130
    bool                unk138;  // 138
};
static_assert(offsetof(BSSceneGraph, camera) == 0x128, "BSSceneGraph::camera offset");
static_assert(offsetof(BSSceneGraph, unk130) == 0x130, "BSSceneGraph::unk130 offset");
