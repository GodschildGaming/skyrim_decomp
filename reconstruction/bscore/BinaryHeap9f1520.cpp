// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9f1520 BinaryHeap9f1520<Item9f1520, LowestFirst9f1520>::SiftDown
// CI hash: 0x9f1520 ?SiftDown@?$BinaryHeap9f1520@UItem9f1520@@ULowestFirst9f1520@@@@QEAAII@Z
// 0xbeb640 BinaryHeap9f1520<Itembeb640, HighestFirstbeb640>::SiftDown
// CI hash: 0xbeb640 ?SiftDown@?$BinaryHeap9f1520@UItembeb640@@UHighestFirstbeb640@@@@QEAAII@Z
// 0xbeb790 BinaryHeap9f1520<Itembeb790, HighestFirstbeb640>::SiftDown
// CI hash: 0xbeb790 ?SiftDown@?$BinaryHeap9f1520@UItembeb790@@UHighestFirstbeb640@@@@QEAAII@Z
// Adapted bodies: none.
#include "BinaryHeap9f1520.h"

// Moves the item down past every child that belongs above it; returns its new index.
template <class Item, class Order>
std::uint32_t BinaryHeap9f1520<Item, Order>::SiftDown(std::uint32_t a_index)
{
    if (a_index >= count / 2) {
        return a_index;
    }

    Item item;
    memcpy_s(&item, sizeof(item), &items[a_index], sizeof(Item));
    std::uint32_t start = a_index;
    while (a_index < count / 2) {
        std::uint32_t child = 2 * a_index + 1;
        if (child < count - 1 && Order::IsBelow(items[child], items[child + 1])) {
            ++child;
        }
        if (Order::IsBelow(items[child], item)) {
            break;
        }
        memcpy_s(&items[a_index], sizeof(Item), &items[child], sizeof(Item));
        a_index = child;
    }
    if (a_index != start) {
        memcpy_s(&items[a_index], sizeof(Item), &item, sizeof(item));
    }
    return a_index;
}

template std::uint32_t BinaryHeap9f1520<Item9f1520, LowestFirst9f1520>::SiftDown(std::uint32_t a_index);
template std::uint32_t BinaryHeap9f1520<Itembeb640, HighestFirstbeb640>::SiftDown(std::uint32_t a_index);
template std::uint32_t BinaryHeap9f1520<Itembeb790, HighestFirstbeb640>::SiftDown(std::uint32_t a_index);
