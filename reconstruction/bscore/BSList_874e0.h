// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSList, BSPointerListBase, BSListBase, BSTempEffectDebris: EXE_RTTI
// Node, next, prev, element, AllocNode, FreeNode, RemoveAll, first, last, count, g_debrisList20b2ed8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTempEffectDebris;

// The merged skyrim_shared/tempeffects/BSTempEffectDebris_4aa870.h is a view of the same list; it lacks the base classes, FreeNode and the destructor.
template <class T>
class BSListBase
{
public:
    struct Node
    {
        Node* next;  // 00
        Node* prev;  // 08
        T element;   // 10
    };

    BSListBase() : first(nullptr), last(nullptr), count(0) {}
    virtual ~BSListBase() {}               // 00
    virtual Node* AllocNode() = 0;         // 01
    virtual void FreeNode(Node* a_node) = 0;  // 02

    void RemoveAll()
    {
        Node* node = first;
        while (node) {
            Node* current = node;
            node = node->next;
            FreeNode(current);
        }
        count = 0;
        first = nullptr;
        last = nullptr;
    }

    Node* first;          // 08
    Node* last;           // 10
    std::uint32_t count;  // 18
};

template <class T>
class BSPointerListBase : public BSListBase<T>
{
public:
    using Node = typename BSListBase<T>::Node;

    ~BSPointerListBase() override { this->RemoveAll(); }
    Node* AllocNode() override;          // slot 1, at 0x4aa160
    void FreeNode(Node* a_node) override;  // slot 2, at 0x4aa1a0
};

template <class T>
class BSList : public BSPointerListBase<T>
{
};
static_assert(sizeof(BSList<BSTempEffectDebris*>) == 0x20, "BSList size");

extern BSList<BSTempEffectDebris*> g_debrisList20b2ed8;
