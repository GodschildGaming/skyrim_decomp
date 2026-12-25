// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSiStateTaggingGenerator: EXE_RTTI
// BSiStateTaggingGenerator: STANDIN EXE_RTTI; only the member this function uses is named
// BSiStateTaggingGenerator::UpdateSync: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of hkbGenerator slot 0x19, which this function fills; the output parameter is read from the listing and is not declared there
// BSiStateTaggingGenerator::unk48, BSiStateTaggingGenerator::child: GUESS(low); a generator that this one passes on
// hkbContext, hkbCharacter, hkbBehaviorGraph: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this function uses are named
// character, behaviorGraph, activeNodes, activeNodeTemplateToIndexMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbCharacter::unk00, hkbBehaviorGraph::unk48: GUESS(low)
// hkbBehaviorGraph::Functionace660: GUESS(low); CrashLogger gives this address no real name
// hkbBehaviorGraph::GetNodeInfo, CopyNodeSync, a_node, graph, index, nodes, found: GUESS(low)
// hkbNodeInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the element type of the active node array there, without its members
// syncInfo, sharedIndex, isShared, hkbNodeInfo::unk50, hkbNodeInfo::unk6C, hkbNodeInfo::unk8A: GUESS(low)
// hkbGeneratorSyncInfo, hkbGeneratorSyncInfo::unk00, unk4C, unk4D, unk4E, unk4F: STANDIN GUESS(low); what a generator reports so that others can run in step with it
// kCloneStateClone: GUESS(low); the value CommonLibSSE-NG calls CloneState::kClone
// Functionadc030, a_generator, a_out: GUESS(low); CrashLogger names this address hkbGenerator::UpdateSync
// hkbGenerator, hkbNode, cloneState: from bshavok/hkbGenerator.h and bshavok/hkbNode.h, labelled there
// hkArray: from bshavok/hkArray.h, labelled there
// Mapb2ebd0: from bshavok/hkVtableClassRegistry_b2ebd0.h, labelled there
// Owneraa5f70: from bshavok/Owneraa5f70.h, labelled there
// a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkVtableClassRegistry_b2ebd0.h"
#include "hkbGenerator.h"
#include "Owneraa5f70.h"

// What a generator reports about its cycle.
struct hkbGeneratorSyncInfo
{
    std::uint8_t unk00[0x4C];  // 00
    std::uint8_t unk4C;        // 4C
    std::uint8_t unk4D;        // 4D
    std::uint8_t unk4E;        // 4E
    std::uint8_t unk4F;        // 4F
};
static_assert(offsetof(hkbGeneratorSyncInfo, unk4E) == 0x4E, "hkbGeneratorSyncInfo unk4E offset");
static_assert(sizeof(hkbGeneratorSyncInfo) == 0x50, "hkbGeneratorSyncInfo size");

// What the graph keeps for one active node.
struct hkbNodeInfo
{
    hkbGeneratorSyncInfo syncInfo;     // 00
    std::uint8_t         unk50[0x18];  // 50
    std::int32_t         sharedIndex;  // 68
    std::uint8_t         unk6C[0x1D];  // 6C
    bool                 isShared;     // 89, guess: another entry's info stands for this one
    std::uint8_t         unk8A[0x6];   // 8A
};
static_assert(offsetof(hkbNodeInfo, sharedIndex) == 0x68, "hkbNodeInfo sharedIndex offset");
static_assert(offsetof(hkbNodeInfo, isShared) == 0x89, "hkbNodeInfo isShared offset");
static_assert(sizeof(hkbNodeInfo) == 0x90, "hkbNodeInfo size");

class hkbBehaviorGraph : public hkbGenerator
{
public:
    // Callee at 0xace660, guess: the template a cloned node was made from, or the node itself.
    const hkbNode* Functionace660(const hkbNode* a_node) const;

    // The entry of an active node, or the entry that stands for it.
    const hkbNodeInfo& GetNodeInfo(const hkbNode* a_node) const
    {
        // The map stores the index in a pointer-sized value.
        const std::int32_t index = static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(activeNodeTemplateToIndexMap->Functionaa6960(a_node, nullptr)));
        const hkbNodeInfo* nodes = activeNodes->_data;
        const hkbNodeInfo* found = &nodes[index];
        if (found->isShared) {
            found = &nodes[found->sharedIndex];
        }
        return *found;
    }

    std::uint8_t          unk48[0x50];                   // 48
    hkArray<hkbNodeInfo>* activeNodes;                   // 98
    Mapb2ebd0*            activeNodeTemplateToIndexMap;  // A0
};
static_assert(offsetof(hkbBehaviorGraph, activeNodes) == 0x98, "hkbBehaviorGraph activeNodes offset");
static_assert(offsetof(hkbBehaviorGraph, activeNodeTemplateToIndexMap) == 0xA0, "hkbBehaviorGraph activeNodeTemplateToIndexMap offset");

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter, behaviorGraph) == 0x58, "hkbCharacter behaviorGraph offset");

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// Callee at 0xadc030, which reports the default info of a generator. The merged FreeFunction_adc030.h types its output
// as four floats at the end; the last of them is four separate bytes here.
void Functionadc030(const void* a_generator, const void* a_context, hkbGeneratorSyncInfo* a_out);

constexpr std::uint8_t kCloneStateClone = 2;

// Copies the sync info of an active node and clears one of its flags. A cloned node is looked up by its template.
inline void CopyNodeSync(const hkbNode* a_node, const hkbContext& a_context, hkbGeneratorSyncInfo& a_out)
{
    const hkbBehaviorGraph* graph = a_context.character->behaviorGraph;
    if (a_node->cloneState == kCloneStateClone) {
        a_node = graph->Functionace660(a_node);
    }
    Owneraa5f70::Functionaa5f70(&a_out, &graph->GetNodeInfo(a_node).syncInfo, sizeof(hkbGeneratorSyncInfo));
    a_out.unk4E = 0;
}

class BSiStateTaggingGenerator : public hkbGenerator
{
public:
    void UpdateSync(const hkbContext& a_context, hkbGeneratorSyncInfo& a_out);  // 19, compared: 0xbb5830

    std::uint8_t  unk48[0x8];  // 48
    hkbGenerator* child;       // 50
};
static_assert(offsetof(BSiStateTaggingGenerator, child) == 0x50, "BSiStateTaggingGenerator child offset");
