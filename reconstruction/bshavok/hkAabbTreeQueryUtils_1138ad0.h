// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information).
// Code origin: constructors of the four collector classes, each for four trees; the classes come from the run-time type information.
// Adapted bodies: the compared bodies, from their twins 0x12c3e20 (skyrim/ai/movement/Unlock12c3e20) and 0x12414c0 (gamebryo/nianimation/Owner12414c0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTreeQueryUtils, Collector, AllHitsNodeCollector, TreeTreeCollector, TreeTreeNodePairCollector, hkAabbTreeData, hkAabbTreeAabb, hkAabbTreeAabb16: EXE_RTTI
// hkArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AABB, INDEX, QueryNode, NodePair, first, second, Slot01, hits, a_hits, a_node, a_first, a_second: GUESS(low); the two Slot01 overrides at 0x11397d0 and 0x11394d0 append to the array
#pragma once

#include <cstdint>

#include "hkArray.h"

struct hkAabbTreeData
{
    struct hkAabbTreeAabb;
    struct hkAabbTreeAabb16;
};

// The classes that receive the results of tree queries, for one box type and one node index type.
template <class AABB, class INDEX>
struct hkAabbTreeQueryUtils
{
    // guess: a visited tree node.
    struct QueryNode;

    // guess: two nodes, one of each tree, that touch.
    struct NodePair
    {
        const QueryNode* first;   // 00
        const QueryNode* second;  // 08
    };

    // Receives the nodes that one query hits.
    struct Collector
    {
        Collector();
        virtual ~Collector();                             // 00
        virtual float Slot01(const QueryNode* a_node) = 0;  // 01
    };

    // Keeps every node hit in an array.
    struct AllHitsNodeCollector : public Collector
    {
        AllHitsNodeCollector(hkArray<const QueryNode*>* a_hits);
        ~AllHitsNodeCollector() override;               // 00
        float Slot01(const QueryNode* a_node) override;  // 01

        hkArray<const QueryNode*>* hits;  // 08
    };

    // Receives the node pairs that a query of two trees finds.
    struct TreeTreeCollector
    {
        TreeTreeCollector();
        virtual ~TreeTreeCollector();                                                   // 00
        virtual bool Slot01(const QueryNode* a_first, const QueryNode* a_second) = 0;  // 01
    };

    // Keeps every node pair in an array.
    struct TreeTreeNodePairCollector : public TreeTreeCollector
    {
        TreeTreeNodePairCollector(hkArray<NodePair>* a_hits);
        ~TreeTreeNodePairCollector() override;                                       // 00
        bool Slot01(const QueryNode* a_first, const QueryNode* a_second) override;  // 01

        hkArray<NodePair>* hits;  // 08
    };
};

// Has no state of its own.
template <class AABB, class INDEX>
inline hkAabbTreeQueryUtils<AABB, INDEX>::Collector::Collector()
{
}

// Remembers the array the hits go to.
template <class AABB, class INDEX>
inline hkAabbTreeQueryUtils<AABB, INDEX>::AllHitsNodeCollector::AllHitsNodeCollector(hkArray<const QueryNode*>* a_hits) :
    hits(a_hits)
{
}

// Has no state of its own.
template <class AABB, class INDEX>
inline hkAabbTreeQueryUtils<AABB, INDEX>::TreeTreeCollector::TreeTreeCollector()
{
}

// Remembers the array the node pairs go to.
template <class AABB, class INDEX>
inline hkAabbTreeQueryUtils<AABB, INDEX>::TreeTreeNodePairCollector::TreeTreeNodePairCollector(hkArray<NodePair>* a_hits) :
    hits(a_hits)
{
}
