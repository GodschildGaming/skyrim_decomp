// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: the partition step follows the cited sibling; the element type is not known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_e_o2.cpp:356
// BSTArray: declared in bscore/BSTArray.h
// ArrayPartitionRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Item5640b0, ItemOrder5640b0, ItemsOf: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"

// The type of the sorted objects is not known; only pointers to them are moved.
class Item5640b0;

// Compares two objects: above zero when the first belongs behind the second.
using ItemOrder5640b0 = std::int32_t (*)(Item5640b0*, Item5640b0*);

// The elements of an array.
template <class T>
inline T* ItemsOf(const BSTArray<T>& a_array)
{
    return static_cast<T*>(a_array.data);
}

// Splits a range around its first element and returns the final index of that element.
template <class T, class Order>
std::uint32_t ArrayPartitionRecursive(
    BSTArray<T>& a_array, const Order& a_order, std::uint32_t a_low, std::uint32_t a_high);
