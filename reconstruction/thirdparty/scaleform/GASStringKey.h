// Source exposure: mixed (CrashLogger PDB names through ASConstString_d36040.h; the pinned image listing).
// Code origin: original implementation from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASStringKey, GASStringKey::HashF, node, newNode, a_src, a_data: GUESS(low); GASStringKey stands for the script string as a table key
#pragma once

#include <cstdint>

#include "ASConstString_d36040.h"

// A script string that owns one count of its shared node. Equal strings share a node, so the node keeps the hash.
struct GASStringKey
{
    // Shares the node.
    GASStringKey(const GASStringKey& a_src)
    {
        node = a_src.node;
        node->AddRef();
    }

    // Drops the node.
    ~GASStringKey() { node->Release(); }

    // Takes the new node before it drops the old one.
    void operator=(const GASStringKey& a_src)
    {
        GASStringNode* newNode = a_src.node;
        newNode->AddRef();
        node->Release();
        node = newNode;
    }

    // Returns the word that holds the hash and the flag bits.
    struct HashF
    {
        std::uint64_t operator()(const GASStringKey& a_data) const { return a_data.node->flagsAndHash; }
    };

    GASStringNode* node;  // 00
};
