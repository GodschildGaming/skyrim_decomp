// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after reconstruction/unmapped/support/Tree1135d40_1135d40 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x1136040 Tree1136040::Function1136040
// 0x1136080 Tree1136080::Function1136080
// index: GUESS(low)
// Adapted bodies: both functions follow Tree1135d40::Function1136020 of reconstruction/unmapped/support/Tree1135d40_1135d40.cpp, open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0).
#include "Tree1136040_1136040.h"

// Finds the node named by the index at 0x1C, or returns null when that index means no node.
Element1135e50* Tree1136040::Function1136040(const Node1136040* a_node)
{
    const std::uint32_t index = a_node->unk1C;
    if (index != kNoIndex32) {
        return lookup.Function1135e50(index);
    }
    return nullptr;
}

// Finds the node named by the index at 0x2C, or returns null when that index means no node.
Element1135e90* Tree1136080::Function1136080(const Node1136080* a_node)
{
    const std::uint32_t index = a_node->unk2C;
    if (index != kNoIndex32) {
        return lookup.Function1135e90(index);
    }
    return nullptr;
}
