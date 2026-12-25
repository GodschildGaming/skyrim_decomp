// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedNode_198410, Node_198410, NodeManager_198410, Finish198410, Finish193770, AddNode43e4f0, a_node: GUESS(low) STANDIN
// unk000, node, unk008, childCount, Unk00, Unk01, finished, loaded, usable: GUESS(low) STANDIN
// g_nodeManager219e5d8, g_nodeRtti33d3cd8: GUESS(low) STANDIN; named after their addresses
// NiRTTI, NiObject::GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the node here has it from there
#pragma once

#include <cstddef>
#include <cstdint>

struct NiRTTI;

extern const NiRTTI g_nodeRtti33d3cd8;  // data at 0x33d3cd8

// A node of the scene that can have children.
class Node_198410
{
public:
    virtual void          Unk00();          // 00
    virtual void          Unk01();          // 01
    virtual const NiRTTI* GetRTTI() const;  // 02

    std::uint8_t  unk008[0x11C];  // 008
    std::uint16_t childCount;     // 124
};
static_assert(offsetof(Node_198410, childCount) == 0x124, "childCount offset");

class NodeManager_198410
{
public:
    void AddNode43e4f0(Node_198410* a_node);  // callee at 0x43e4f0
};

extern NodeManager_198410* g_nodeManager219e5d8;  // data at 0x219e5d8

// A loading task that ends with a node.
class QueuedNode_198410
{
public:
    bool Finish198410();
    bool Finish193770();  // callee at 0x193770

    std::uint8_t unk000[0x2C8];  // 000
    Node_198410* node;           // 2C8
};
static_assert(offsetof(QueuedNode_198410, node) == 0x2C8, "node offset");
