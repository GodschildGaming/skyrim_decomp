// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSClearZNode, NiNode: EXE_RTTI
// BSClearZNode::~BSClearZNode: CRASHLOGGER_PDB(59818@2026.10.24)
// flag128, flag129, field12C, field130, unk08, unk12A, unk134: GUESS(low); the names in the merged BSClearZNode_1563ac0.h, which declares no destructor
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode
{
public:
    virtual ~NiNode();  // callee at 0xee19d0, declared only

    std::uint8_t unk08[0x120];  // 08
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSClearZNode : public NiNode
{
public:
    ~BSClearZNode() override;  // its scalar deleting form is compared: 0x1563c30

    bool          flag128;   // 128
    bool          flag129;   // 129
    std::uint16_t unk12A;    // 12A
    float         field12C;  // 12C
    float         field130;  // 130
    std::uint32_t unk134;    // 134
};
static_assert(sizeof(BSClearZNode) == 0x138, "BSClearZNode size");
static_assert(offsetof(BSClearZNode, flag128) == 0x128, "BSClearZNode::flag128 offset");
static_assert(offsetof(BSClearZNode, field12C) == 0x12C, "BSClearZNode::field12C offset");
static_assert(offsetof(BSClearZNode, field130) == 0x130, "BSClearZNode::field130 offset");
