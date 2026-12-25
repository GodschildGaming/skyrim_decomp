// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x116010 NodeOwner_116010::NewNode
// CI hash: 0x116010 ?NewNode@NodeOwner_116010@@QEAAPEAUNode_116010@@AEBUpiecewise_construct_t@std@@$$QEAV?$tuple@AEB_K@4@$$QEAV?$tuple@$$V@4@@Z
// Adapted bodies: none.
#include "NodeOwner_116010.h"

#include <new>

// Makes a node that holds the key and an empty text.
Node_116010* NodeOwner_116010::NewNode(const std::piecewise_construct_t&, std::tuple<const std::uint64_t&>&& a_key, std::tuple<>&&)
{
    Node_116010* const node = NewEmptyNode();
    node->color = 0;
    node->isNil = false;
    node->key = std::get<0>(a_key);
    ::new (&node->text) std::string();
    return node;
}
