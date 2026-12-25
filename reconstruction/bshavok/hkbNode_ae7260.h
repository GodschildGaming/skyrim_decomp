// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkPointerMapStorage_b08ae0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode, hkbBehaviorGraph, hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbNode::cloneState, hkbCharacter::behaviorGraph, hkbContext::character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk10, hkbNodeInfo, unk00, forwardIndex, unk6C, isForwarded, unk8A, GetNodeClone, GetNodeIndex, nodeInfos, nodeToIndexMap: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbNode (hkbBindable); hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable); hkbCharacter (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"
#include "hkPointerMapStorage_b08ae0.h"

class hkbNode : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x32];  // 10
    std::uint8_t cloneState;   // 42
};

// What a graph knows about one of its nodes.
struct hkbNodeInfo
{
    std::uint8_t unk00[0x68];   // 00
    std::int32_t forwardIndex;  // 68
    std::uint8_t unk6C[0x1D];   // 6C
    hkBool       isForwarded;   // 89
    std::uint8_t unk8A[0x6];    // 8A
};

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    hkbNode* GetNodeClone(hkbNode* a_node) const;  // callee at 0xace660

    // Where the node stands in the list; 0, the first place, when it is not there.
    int GetNodeIndex(hkbNode* a_node) const
    {
        if (a_node->cloneState == 2) {
            a_node = GetNodeClone(a_node);
        }
        return static_cast<int>(nodeToIndexMap->GetWithDefault(reinterpret_cast<std::uint64_t>(a_node), 0));
    }

    std::uint8_t          unk10[0x88];     // 10
    hkArray<hkbNodeInfo>* nodeInfos;       // 98
    hkPointerMapStorage*  nodeToIndexMap;  // A0
};

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};
