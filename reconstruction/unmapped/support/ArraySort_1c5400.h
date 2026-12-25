// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array type comes from reconstruction/bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArraySort_1c5400, ArraySort_1c5400::Item, ArraySort_1c5400::Partition, ArraySort_1c5400::PartitionBytes, ArraySort_1c5400::Exchange, ArraySort_1c5400::PartitionBytesAfter, a_after, ArraySort_1c5400::Buffer, a_allocator: GUESS(low)
// T, A, C, a_array, a_index, a_compare, a_low, a_high, low, high, pivot, first, second, value: GUESS(low)
// BSTArrayHeapAllocator::QBuffer: SIBLING(fo4-private@1b765c70, author-permission); declared in the included reconstruction/bscore/BSTArray_3aa130.h
#pragma once

#include "../../bscore/BSScrapArrayAllocator.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/Unlockce0f40.h"

#include <cstdint>
#include <utility>

// The steps that sort a range of an engine array. Partition and PartitionBytes take a comparison that answers negative,
// zero or positive; PartitionBytesAfter takes a test that answers true or false.
struct ArraySort_1c5400
{
    // The element at a position of the array.
    template <class T, class A>
    static T& Item(BSTArray<T, A>& a_array, std::uint32_t a_index)
    {
        return static_cast<T*>(a_array.QBuffer())[a_index];
    }

    // The block of an array that keeps it in the scratch heap.
    static void* Buffer(BSScrapArrayAllocator& a_allocator)
    {
        return a_allocator._data;
    }

    // The element at a position of an array that keeps its block in the scratch heap.
    template <class T>
    static T& Item(BSTArray<T, BSScrapArrayAllocator>& a_array, std::uint32_t a_index)
    {
        return static_cast<T*>(Buffer(a_array))[a_index];
    }

    // Splits a range of the array around its first element and returns that element's new position.
    template <class T, class A, class C>
    static std::uint32_t Partition(BSTArray<T, A>& a_array, C a_compare, std::uint32_t a_low, std::uint32_t a_high)
    {
        std::uint32_t low = a_low;
        std::uint32_t high = a_high;
        T& pivot = Item(a_array, a_low);
        while (low < high) {
            while (low < high && a_compare(Item(a_array, high), pivot) > 0) {
                --high;
            }
            while (low < high && a_compare(Item(a_array, low), pivot) <= 0) {
                ++low;
            }
            if (low < high) {
                T& first = Item(a_array, low);
                T& second = Item(a_array, high);
                const T value = first;
                first = second;
                second = value;
            }
        }
        std::swap(Item(a_array, a_low), Item(a_array, high));
        return high;
    }

    // Exchanges two elements byte by byte through a temporary of their size.
    template <class T>
    static void Exchange(T& a_first, T& a_second)
    {
        T value;
        Unlockce0f40::Functionce0f40(&a_first, &a_second, &value, sizeof(T));
    }

    // The same split for large elements, which are exchanged byte by byte.
    template <class T, class A, class C>
    static std::uint32_t PartitionBytes(BSTArray<T, A>& a_array, C a_compare, std::uint32_t a_low, std::uint32_t a_high)
    {
        std::uint32_t low = a_low;
        std::uint32_t high = a_high;
        T& pivot = Item(a_array, a_low);
        while (low < high) {
            while (low < high && a_compare(Item(a_array, high), pivot) > 0) {
                --high;
            }
            while (low < high && a_compare(Item(a_array, low), pivot) <= 0) {
                ++low;
            }
            if (low < high) {
                Exchange(Item(a_array, low), Item(a_array, high));
            }
        }
        Exchange(Item(a_array, a_low), Item(a_array, high));
        return high;
    }

    // The byte-exchanging split for a test that answers whether the first element sorts after the second.
    template <class T, class A, class C>
    static std::uint32_t PartitionBytesAfter(BSTArray<T, A>& a_array, C a_after, std::uint32_t a_low, std::uint32_t a_high)
    {
        std::uint32_t low = a_low;
        std::uint32_t high = a_high;
        T& pivot = Item(a_array, a_low);
        while (low < high) {
            while (low < high && a_after(Item(a_array, high), pivot)) {
                --high;
            }
            while (low < high && !a_after(Item(a_array, low), pivot)) {
                ++low;
            }
            if (low < high) {
                Exchange(Item(a_array, low), Item(a_array, high));
            }
        }
        Exchange(Item(a_array, a_low), Item(a_array, high));
        return high;
    }
};
