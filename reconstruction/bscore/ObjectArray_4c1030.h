// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjectArray_4c1030, Resize, Reserve, Grow, Construct, Destruct, data, capacity, unk0C, size: GUESS(low)
// CountedObject_4c1030, DeleteThis, refCount, CountedPointer_4c1030, object: GUESS(low)
// Owner4c1030, Owner565370, Owner78c3c0: GUESS(low) STANDIN; they tell the three arrays apart, whose element classes are not known
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

struct Owner4c1030;
struct Owner565370;
struct Owner78c3c0;

// Partial view of CountedObject_4c1030: the shared count.
template <class Owner>
class CountedObject_4c1030
{
public:
    virtual ~CountedObject_4c1030();  // 00
    virtual void DeleteThis();        // 01

    // volatile: the interlocked intrinsics take a volatile long pointer
    volatile long refCount;  // 08
};

// Owns one reference to an object.
template <class Owner>
struct CountedPointer_4c1030
{
    CountedPointer_4c1030() : object(nullptr) {}

    ~CountedPointer_4c1030()
    {
        CountedObject_4c1030<Owner>* const held = object;
        if (held) {
            // the count is shared between threads
            const long count = _InterlockedDecrement(&held->refCount);
            if (count == 0) {
                held->DeleteThis();
            }
        }
    }

    CountedObject_4c1030<Owner>* object;  // 00
};

// An engine array of counted pointers.
template <class Owner>
class ObjectArray_4c1030
{
public:
    using Pointer = CountedPointer_4c1030<Owner>;

    bool Resize(std::uint32_t a_size);

    bool Reserve(std::uint32_t a_size, std::uint32_t a_stride);  // callee at 0xCE0CD0
    bool Grow(std::uint32_t a_size, std::uint32_t a_used, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_stride);  // callee at 0xCE0D50
    void Destruct(std::uint32_t a_first, std::uint32_t a_count);  // callees at 0x4C0860, 0x564B00 and 0x78C030

    // Builds empty pointers in a run of raw slots.
    void Construct(std::uint32_t a_first, std::uint32_t a_count)
    {
        Pointer* slot = data + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (slot) Pointer;
            ++slot;
        }
    }

    Pointer*      data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
