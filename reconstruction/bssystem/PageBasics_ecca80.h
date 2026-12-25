// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_7_o2.cpp:1028
// PageBasics, InteriorNode, ShiftRight, KeyCapacity, KeyA, ChildPageA, uiPageFlags, uiCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PageKeyecca80, kPageSize: GUESS(low) STANDIN
// PageKeyecca80::uiFile, PageKeyecca80::uiExt, PageKeyecca80::uiDir: GUESS(low) STANDIN; named as in the sibling
#pragma once

#include <cstddef>
#include <cstdint>

// The key of a file in an archive.
struct PageKeyecca80
{
    std::uint32_t uiFile;  // 00
    std::uint32_t uiExt;   // 04
    std::uint32_t uiDir;   // 08
};
static_assert(sizeof(PageKeyecca80) == 0xC, "PageKeyecca80 size");

// The pages of a search tree that is kept in blocks of equal size.
struct PageBasics
{
    static constexpr std::uint32_t kPageSize = 1024;
    static constexpr std::uint32_t KeyCapacity = 50;

    // A page that leads to other pages; the keys separate the children.
    struct InteriorNode
    {
        PageKeyecca80 KeyA[KeyCapacity];            // 000
        std::uint64_t ChildPageA[KeyCapacity + 1];  // 258
        std::uint32_t uiPageFlags;                  // 3F0
        std::uint32_t uiCount;                      // 3F4
    };
    static_assert(offsetof(InteriorNode, ChildPageA) == 0x258, "InteriorNode::ChildPageA offset");
    static_assert(sizeof(InteriorNode) <= kPageSize, "InteriorNode fits in a page");

    // Makes room for a key and the child behind it.
    static void ShiftRight(InteriorNode* a_node, std::uint32_t a_pos, std::uint32_t a_end);
};
