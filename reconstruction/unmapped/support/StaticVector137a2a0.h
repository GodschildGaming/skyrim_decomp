// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StaticVector137a2a0, Clear, first, last, end, localCount, local, element, stop: GUESS(low)
// Element137a2a0, Element137e9c0, Element137ea60, Buffer137a2a0, data, size, capacity, Destroy137a2a0, a_object, buffer0000, buffer0080, buffer0820, buffer0860, buffer0900, unk0000, unk0018, unk0098, unk0838, unk0878, unk0918: GUESS(low); elements of an unknown class, members named by offset
#pragma once

#include <cstddef>
#include <cstdint>

// Memory from the hooks of the game's allocator.
struct Buffer137a2a0
{
    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// An element of 0x2040 bytes. guess: the named buffers are what its destructor, a separate function, frees.
struct Element137a2a0
{
    ~Element137a2a0();  // callee at 0x12DC260

    Buffer137a2a0 buffer0000;  // 0000
    std::uint64_t unk0018[0xD];  // 0018
    Buffer137a2a0 buffer0080;  // 0080
    std::uint64_t unk0098[0x3F5];  // 0098
};
static_assert(sizeof(Element137a2a0) == 0x2040, "Element137a2a0 size");

// An element of 0x968 bytes. guess: the named buffers are what its destructor, a separate function, frees.
struct Element137e9c0
{
    ~Element137e9c0();  // callee at 0x137D4A0

    Buffer137a2a0 buffer0000;  // 0000
    std::uint64_t unk0018[0x101];  // 0018
    Buffer137a2a0 buffer0820;  // 0820
    std::uint64_t unk0838[0x5];  // 0838
    Buffer137a2a0 buffer0860;  // 0860
    std::uint64_t unk0878[0x11];  // 0878
    Buffer137a2a0 buffer0900;  // 0900
    std::uint64_t unk0918[0xA];  // 0918
};
static_assert(sizeof(Element137e9c0) == 0x968, "Element137e9c0 size");

// An element of 0x970 bytes. guess: the named buffers are what its destructor, a separate function, frees.
struct Element137ea60
{
    ~Element137ea60();  // callee at 0x137D4A0

    Buffer137a2a0 buffer0000;  // 0000
    std::uint64_t unk0018[0x101];  // 0018
    Buffer137a2a0 buffer0820;  // 0820
    std::uint64_t unk0838[0x5];  // 0838
    Buffer137a2a0 buffer0860;  // 0860
    std::uint64_t unk0878[0x11];  // 0878
    Buffer137a2a0 buffer0900;  // 0900
    std::uint64_t unk0918[0xB];  // 0918
};
static_assert(sizeof(Element137ea60) == 0x970, "Element137ea60 size");

// Destroys the object a pointer leads to, if there is one.
template <class T>
inline void Destroy137a2a0(T* a_object)
{
    if (a_object) {
        a_object->~T();
    }
}

// A vector that keeps its first elements inside itself and moves to the heap when they no longer fit.
// Partial view of StaticVector137a2a0: the local elements go on after the first.
template <class T>
struct StaticVector137a2a0
{
    void Clear();

    T*          first;       // 00
    T*          last;        // 08
    T*          end;         // 10
    std::size_t localCount;  // 18
    T           local[1];    // 20
};
