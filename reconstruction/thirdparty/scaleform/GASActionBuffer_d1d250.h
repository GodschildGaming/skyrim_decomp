// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted (GASStringNode) from the merged reconstruction/thirdparty/scaleform/CallText_dd5790; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, GRefCountImpl: EXE_RTTI; with GPtr and the heap from GFxRenderConfig_e77f20.h, labelled there
// GASActionBuffer, GASActionBuffer::~GASActionBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// GASStringNode, GASStringNode::ReleaseNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// GASString, GASActionBufferData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type names only, that the two members have these types is a guess
// GASStringArray, GASStringArray::~GASStringArray, GASStringTable, GASString::~GASString, GASStringNode::Release: STANDIN GUESS(low); the array destructor is the merged Functiond1c780
// refCount, unk00, unk08, unk14, node, data, size, capacity, extra, bufferData, dictionary, unk38: GUESS(low)
#pragma once

#include "GFxRenderConfig_e77f20.h"

#include <cstddef>
#include <cstdint>

// One interned string.
struct GASStringNode
{
    void ReleaseNode();  // callee at 0xd0a7e0

    // Drops one reference and gives the string back when nothing uses it.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(offsetof(GASStringNode, refCount) == 0x10, "refCount offset");

// Holds one reference to an interned string.
struct GASString
{
    // Drops the reference.
    ~GASString() { node->Release(); }

    GASStringNode* node;  // 00
};

// The strings an action block refers to by number.
struct GASStringArray
{
    ~GASStringArray();  // callee at 0xd1c780

    GASString*  data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};
static_assert(sizeof(GASStringArray) == 0x18, "GASStringArray size");

// An array of strings with one more string after it.
struct GASStringTable : public GASStringArray
{
    GASString extra;  // 18
};
static_assert(sizeof(GASStringTable) == 0x20, "GASStringTable size");

class GASActionBufferData : public GRefCountImpl
{
};

// One block of ActionScript code with the strings it uses.
class GASActionBuffer : public GRefCountImplCore
{
public:
    GASActionBuffer();
    ~GASActionBuffer() override;

    GPtr<GASActionBufferData> bufferData;  // 10
    GASStringTable            dictionary;  // 18
    std::uint64_t             unk38;       // 38
};
static_assert(offsetof(GASActionBuffer, bufferData) == 0x10, "bufferData offset");
static_assert(offsetof(GASActionBuffer, dictionary) == 0x18, "dictionary offset");
static_assert(offsetof(GASActionBuffer, unk38) == 0x38, "unk38 offset");
static_assert(sizeof(GASActionBuffer) == 0x40, "GASActionBuffer size");
