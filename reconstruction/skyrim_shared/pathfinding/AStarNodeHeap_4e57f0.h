// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AStarNodeHeap, ParentSpaceNode, TeleportLink: SYMBOLS(tesv-2013-map)
// AStarNodePage, nodes, next, firstPage, lastLink, lastPage, freePages, writePos, readPos, count: GUESS(low); offsets from the image, purposes guessed
// Read for comparison, nothing taken: BSTObjectArena in powerof3/CommonLibSSE and the search class in momusdigital/fnv_decomp
#pragma once

#include <cstddef>
#include <cstdint>

struct ParentSpaceNode;
struct TeleportLink;

// A page of node storage; 0x58 bytes for each node.
template <int NodeCount>
struct AStarNodePage
{
    std::uint8_t   nodes[NodeCount * 0x58];
    AStarNodePage* next;
};
static_assert(offsetof(AStarNodePage<512>, next) == 0xb000, "the link follows 512 nodes");

// Guess: hands out search nodes from a list of pages.
template <class Node, class Link, int NodeCount>
class AStarNodeHeap
{
public:
    using Page = AStarNodePage<NodeCount>;

    AStarNodeHeap();

    Page*         firstPage;  // 00
    Page**        lastLink;   // 08
    Page*         lastPage;   // 10
    Page*         freePages;  // 18
    std::uint8_t* writePos;   // 20
    std::uint8_t* readPos;    // 28
    std::uint32_t count;      // 30
};

// Starts without pages; the first new page is linked at firstPage.
template <class Node, class Link, int NodeCount>
inline AStarNodeHeap<Node, Link, NodeCount>::AStarNodeHeap() :
    firstPage(nullptr),
    lastLink(&firstPage),
    lastPage(nullptr),
    freePages(nullptr),
    writePos(nullptr),
    readPos(nullptr),
    count(0)
{
}
static_assert(sizeof(AStarNodeHeap<ParentSpaceNode, TeleportLink, 512>) == 0x38, "the size of the seven members");
