// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142122280.cpp:1
// AllocLite: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform, HeapPT, DualTNode, TreeSeg, ListNode, SizeAccessor, AddrAccessor, RadixTree, RadixTreeMulti: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN
// pullBest, InitSegment, PullBestGrEq, FindBestGrEq, FindGrEq, Remove, alignmentIsOK: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pPrev, pNext, Parent, Child, AddrParent, AddrChild, ParentSeg, Size, Tree, Root, MinShift, MinSize, MinMask, SizeTree, AddrTree, FreeBlocks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Insert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetMinSize, kMinHeadSize: GUESS(low)
// Adapted bodies: PullBestGrEq, FindBestGrEq, alignmentIsOK and the short pullBest follow the source above, Insert the source below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_d_o2.cpp:1066
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
// A node of an intrusive circular list.
template <class T>
struct ListNode
{
    T* pPrev;  // 00
    T* pNext;  // 08
};

// A binary tree of nodes, ordered by the key the accessor reads.
template <class T, class Accessor>
class RadixTree
{
public:
    void Remove(T* a_node);  // callee at 0x11b1340

    // Finds the smallest key that is at least as large as the given one.
    const T* FindGrEq(std::size_t a_key) const;  // callee at 0x11b0d60

    // Adds a node; hands out the node that already has its key, or null.
    T* Insert(T* a_node)
    {
        Accessor::SetChild(a_node, 1, nullptr);
        Accessor::SetChild(a_node, 0, nullptr);
        Accessor::SetParent(a_node, nullptr);
        T** root = &Root;
        if (!*root) {
            // The first node has the root itself as its parent.
            *root = a_node;
            Accessor::SetParent(a_node, reinterpret_cast<T*>(root));
            return nullptr;
        }

        T* parent = *root;
        const std::size_t key = Accessor::GetKey(a_node);
        std::size_t bits = key;
        while (Accessor::GetKey(parent) != key) {
            // The highest bit that is left picks the side.
            const std::size_t side = bits >> (sizeof(std::size_t) * 8 - 1);
            bits <<= 1;
            T*& child = Accessor::GetChild(parent, side);
            if (!child) {
                child = a_node;
                Accessor::SetParent(a_node, parent);
                return nullptr;
            }
            parent = child;
        }
        return parent;
    }

    T* Root;  // 00
};

// A tree whose nodes each stand for a circular list of nodes with the same key.
template <class T, class Accessor>
class RadixTreeMulti
{
public:
    void Remove(T* a_node);  // callee at 0x11b1470

    const T* FindBestGrEq(std::size_t a_key) const { return Tree.FindGrEq(a_key); }

    // Finds the best key and takes one node of its list out.
    T* PullBestGrEq(std::size_t a_key)
    {
        T* best = const_cast<T*>(Tree.FindGrEq(a_key));
        if (best) {
            best = best->pNext;
            Remove(best);
        }
        return best;
    }

    RadixTree<T, Accessor> Tree;  // 00
};

namespace HeapPT
{
struct TreeSeg;

// A free run of blocks, which is in the size tree and in the address tree.
struct DualTNode : public ListNode<DualTNode>
{
    DualTNode* Parent;        // 10
    DualTNode* Child[2];      // 18
    DualTNode* AddrParent;    // 28
    DualTNode* AddrChild[2];  // 30
    TreeSeg* ParentSeg;       // 40
    std::size_t Size;         // 48; in blocks
};
static_assert(offsetof(DualTNode, Size) == 0x48, "Size offset");

// The block allocator of a heap; it shares out the segments that the heap gets from the system.
class AllocLite
{
public:
    // Tell the two trees apart.
    struct SizeAccessor;
    struct AddrAccessor;

    std::size_t GetMinSize() const { return MinSize; }

    // Makes a new segment one free run.
    void InitSegment(TreeSeg* a_segment);  // callee at 0x11b1060

private:
    // A gap in front of an aligned block stays free only when it is at least this large.
    static constexpr std::size_t kMinHeadSize = 0x80;

    // Checks whether an aligned request fits into a free run.
    static bool alignmentIsOK(const DualTNode* a_node, std::size_t a_size, std::size_t a_shift, std::size_t a_alignMask)
    {
        std::size_t aligned = (reinterpret_cast<std::size_t>(a_node) + a_alignMask) & ~a_alignMask;
        std::size_t headSize = aligned - reinterpret_cast<std::size_t>(a_node);
        while (headSize && headSize < kMinHeadSize) {
            aligned += a_alignMask + 1;
            headSize += a_alignMask + 1;
        }
        return aligned + a_size <= reinterpret_cast<std::size_t>(a_node) + (a_node->Size << a_shift);
    }

    // Takes out the smallest run that has enough blocks.
    DualTNode* pullBest(std::size_t a_blocks)
    {
        DualTNode* best = SizeTree.PullBestGrEq(a_blocks);
        if (best) {
            AddrTree.Remove(best);
            FreeBlocks -= best->Size;
        }
        return best;
    }

    DualTNode* pullBest(std::size_t a_blocks, std::size_t a_alignMask);

    std::size_t MinShift;                              // 00
    std::size_t MinSize;                               // 08
    std::size_t MinMask;                               // 10
    RadixTreeMulti<DualTNode, SizeAccessor> SizeTree;  // 18
    RadixTree<DualTNode, AddrAccessor> AddrTree;       // 20
    std::size_t FreeBlocks;                            // 28
};
static_assert(sizeof(AllocLite) == 0x30, "AllocLite size");
}
}
