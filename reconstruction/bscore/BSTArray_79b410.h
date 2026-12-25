// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArray_79b410, Resize, Construct, Destruct, Data, size, a_size, a_first, a_count, DestroyRange_79b410: GUESS(low); an array of the game's kind
// HeapStorage_79b410, ScrapStorage_79b410, Reserve, Grow, storage, capacity, unk0C, unk14, heap, a_used, a_front, a_shift, a_stride: GUESS(low)
// Element_79b410, Element_11dce20, Element_11f8430, Element_148e010, Element_79b500, Element_8e8a90, Element_11dcf10, Element_1272fb0: GUESS(low); elements of an unknown class
// CountedObject_79b410, Slot00, DeleteThis, refCount, CountedPointer_79b410, object, held, count: GUESS(low)
// Object_82c870, Object_858090, Object_109eac0, Object_10c25f0: GUESS(low) STANDIN; the counted classes of four arrays are not known
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

// The storage of an array whose memory comes from the game heap.
struct HeapStorage_79b410
{
    bool Reserve(std::uint32_t a_size, std::uint32_t a_stride);                                                                   // callee at 0xCE0CD0
    bool Grow(std::uint32_t a_size, std::uint32_t a_used, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_stride);  // callee at 0xCE0D50

    void*         storage;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The storage of an array that keeps the heap its memory comes from.
struct ScrapStorage_79b410
{
    bool Reserve(std::uint32_t a_size, std::uint32_t a_stride);                                                                   // callee at 0xCE1010
    bool Grow(std::uint32_t a_size, std::uint32_t a_used, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_stride);  // callee at 0xCE10A0

    void*         heap;      // 00
    void*         storage;   // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
};

// Destroys a run of elements.
template <class T>
inline void DestroyRange_79b410(T* a_first, std::uint32_t a_count)
{
    if (a_count != 0) {
        std::uint64_t left = a_count;
        do {
            a_first->~T();
            ++a_first;
        } while (--left != 0);
    }
}

// An array: the storage and the number of elements in use.
template <class T, class Storage>
class BSTArray_79b410 : public Storage
{
public:
    bool Resize(std::uint32_t a_size);

    // Declared only: each array has its own pair out of line, except where the .cpp gives Construct a body.
    void Construct(std::uint32_t a_first, std::uint32_t a_count);
    void Destruct(std::uint32_t a_first, std::uint32_t a_count);

    // The elements.
    T* Data() { return static_cast<T*>(this->storage); }

    std::uint32_t size;
};

// An element of 0x40 bytes.
struct Element_79b410
{
    ~Element_79b410();  // callee at 0x11B6AB0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(Element_79b410) == 0x40, "Element_79b410 size");

// An element of 0x48 bytes.
struct Element_11dce20
{
    ~Element_11dce20();  // callee at 0x1203E30

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(Element_11dce20) == 0x48, "Element_11dce20 size");

// An element of 0x30 bytes.
struct Element_11f8430
{
    ~Element_11f8430();  // callee at 0x11B6AB0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Element_11f8430) == 0x30, "Element_11f8430 size");

// An element of 0x18 bytes.
struct Element_148e010
{
    ~Element_148e010();  // callee at 0x1497120

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Element_148e010) == 0x18, "Element_148e010 size");

// An element of 0x40 bytes.
struct Element_79b500
{
    ~Element_79b500();  // callee at 0x11B6AB0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(Element_79b500) == 0x40, "Element_79b500 size");

// An element of 0x40 bytes.
struct Element_8e8a90
{
    ~Element_8e8a90();  // callee at 0x11B6AB0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(Element_8e8a90) == 0x40, "Element_8e8a90 size");

// An element of 0x48 bytes.
struct Element_11dcf10
{
    ~Element_11dcf10();  // callee at 0x1203E30

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(Element_11dcf10) == 0x48, "Element_11dcf10 size");

// An element of 0x10 bytes.
struct Element_1272fb0
{
    ~Element_1272fb0();  // callee at 0x10D6A0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element_1272fb0) == 0x10, "Element_1272fb0 size");

// Partial view of CountedObject_79b410: the function that deletes it and its count.
class CountedObject_79b410
{
public:
    virtual void Slot00();
    virtual void DeleteThis();  // 01

    // volatile: the interlocked intrinsic takes a pointer to volatile long
    volatile long refCount;  // 08
};

// An owning pointer to a counted object.
template <class T>
struct CountedPointer_79b410
{
    CountedPointer_79b410() : object(nullptr) {}

    // Drops the reference; the last one deletes the object.
    ~CountedPointer_79b410()
    {
        T* const held = object;
        if (held) {
            // intrinsic: the count is shared between threads, so it changes atomically
            const long count = _InterlockedDecrement(&held->refCount);
            if (count == 0) {
                held->DeleteThis();
            }
        }
    }

    T* object;  // 00
};

// No data members: partial view of Object_82c870.
class Object_82c870 : public CountedObject_79b410
{
};

// No data members: partial view of Object_858090.
class Object_858090 : public CountedObject_79b410
{
};

// No data members: partial view of Object_109eac0.
class Object_109eac0 : public CountedObject_79b410
{
};

// No data members: partial view of Object_10c25f0.
class Object_10c25f0 : public CountedObject_79b410
{
};
