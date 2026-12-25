// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSPathingSolution_11d8330::ComputeTotalPathLength, BSPathingSolution_11d8330, ComputeVirtualPathLength, ComputeVirtualDistanceBetweenParameters, ComputeDetailedPathLength, firstLoadedNode, lastLoadedNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, unk84, nodeCount, GetNodeCount, a_start, a_end: GUESS(low); a path of which a part is known in detail
#pragma once

#include <cstdint>


// Partial view of BSPathingSolution_11d8330: the number of nodes and the range that is loaded in detail.
struct BSPathingSolution_11d8330
{
    // Returns how many nodes the path has.
    std::uint32_t GetNodeCount() const { return nodeCount; }

    float ComputeTotalPathLength() const;
    float ComputeVirtualPathLength(std::uint32_t a_start, std::uint32_t a_end) const;        // callee at 0x11d7c10
    float ComputeVirtualDistanceBetweenParameters(float a_start, float a_end) const;         // callee at 0x11d7cd0
    float ComputeDetailedPathLength() const;                                                 // callee at 0x11d8080

    std::uint64_t unk00[16];        // 00
    std::uint32_t nodeCount;        // 80
    std::uint32_t unk84;            // 84
    std::int32_t  firstLoadedNode;  // 88
    std::int32_t  lastLoadedNode;   // 8C
};
