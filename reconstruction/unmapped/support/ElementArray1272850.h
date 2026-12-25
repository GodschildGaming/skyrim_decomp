// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ElementArray1272850, T, ConstructRange, DestroyRange, a_first, a_count, data, capacity, size, unk0C: GUESS(low) STANDIN; guess: the array is the engine's BSTArray
// SharedItem1272850, UserContent12c2190, UserContentCollection1339520, unk008: GUESS(low) STANDIN; guess: the image's BSPlatform::BSUserContent and BSPlatform::BSUserContentCollection, whose tables the two constructors store
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

// A piece of content that users share. Only its table and size are known here.
class UserContent12c2190
{
public:
    UserContent12c2190();           // callee at 0x125cd20
    virtual ~UserContent12c2190();  // 00

    std::uint8_t unk008[0x2A0];  // 008
};
static_assert(sizeof(UserContent12c2190) == 0x2A8, "UserContent12c2190 size");

// A collection of such content. Only its table and size are known here.
class UserContentCollection1339520
{
public:
    UserContentCollection1339520();           // callee at 0x1274f70
    virtual ~UserContentCollection1339520();  // 00

    std::uint8_t unk008[0x190];  // 008
};
static_assert(sizeof(UserContentCollection1339520) == 0x198, "UserContentCollection1339520 size");

// An array element that shares an object with others; the type of the object is not known.
using SharedItem1272850 = std::shared_ptr<void>;

// The parts of an engine array that make and destroy elements in its storage.
template <class T>
class ElementArray1272850
{
public:
    // Makes a_count new elements, starting at index a_first.
    void ConstructRange(std::uint32_t a_first, std::uint32_t a_count)
    {
        T* element = data + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i, ++element) {
            new (element) T();
        }
    }

    // Destroys a_count elements, starting at index a_first.
    void DestroyRange(std::uint32_t a_first, std::uint32_t a_count)
    {
        T* element = data + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i, ++element) {
            element->~T();
        }
    }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
