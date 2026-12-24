// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiNode, NiNode::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode::~NiNode, NiNodeBase_ee3330, ~NiNodeBase_ee3330, destroy, references, unknown0c, parent, parentIndex, unknown3c, NiNodeSlot_ee3330, ~NiNodeSlot_ee3330, child, NiNodeChildren_ee3330, ~NiNodeChildren_ee3330, slots, capacity, size, occupied, growth, children: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiNode;

class NiNodeBase_ee3330
{
public:
    virtual ~NiNodeBase_ee3330();
    virtual void destroy();

    long references;
    std::uint8_t unknown0c[0x24];
    NiNode* parent;
    std::uint32_t parentIndex;
    std::uint8_t unknown3c[0xd4];
};

struct NiNodeSlot_ee3330
{
    NiNodeBase_ee3330* child;
    ~NiNodeSlot_ee3330()
    {
        if (auto* object = child) {
// Release the reference owned by this slot.
            const long remaining = _InterlockedDecrement(&object->references);
            if (remaining == 0) {
                object->destroy();
            }
        }
    }
};

struct NiNodeChildren_ee3330
{
    virtual ~NiNodeChildren_ee3330()
    {
        if (slots) {
            delete[] slots;
        }
    }

    NiNodeSlot_ee3330* slots;
    std::uint16_t capacity;
    std::uint16_t size;
    std::uint16_t occupied;
    std::uint16_t growth;
};

class NiNode : public NiNodeBase_ee3330
{
public:
    ~NiNode() override;
    NiNodeChildren_ee3330 children;
};

static_assert(sizeof(NiNodeBase_ee3330) == 0x110, "node base size");
static_assert(sizeof(NiNode) == 0x128, "node size");
