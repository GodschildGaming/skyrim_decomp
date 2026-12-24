// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// OwningArray1c5530, Free, Reset, DestroyRange, items, capacity, count, unk0C, unk14, a_release, a_first, a_last: GUESS(low) STANDIN; the engine's growable array, holding small owning pointers
// Element1c5530, Object1c5530, Element426a20, Object426a20, Element64fd70, Object64fd70, Element93ade0, Object93ade0, Element963cc0, Object963cc0, object: GUESS(low) STANDIN; only the virtual destructor is known
#pragma once

#include <cstdint>

// A growable array whose elements own one polymorphic object each.
template <class T>
class OwningArray1c5530
{
public:
    // Deletes the objects and empties the array; a_release also frees the array's own block.
    void Reset(bool a_release)
    {
        if (count) {
            DestroyRange(items, items + count);
        }
        if (items) {
            if (a_release) {
                Free();
            }
            count = 0;
        }
    }

    // Destroys the elements of a range in place.
    static void DestroyRange(T* a_first, T* a_last)
    {
        for (; a_first != a_last; ++a_first) {
            a_first->~T();
        }
    }

    // Frees the array's block.
    void Free();  // callee at 0xce0ed0

    T*            items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
    std::uint32_t unk14;     // 14
};

class Object1c5530
{
public:
    virtual ~Object1c5530();
};

struct Element1c5530
{
    ~Element1c5530() { delete object; }

    Object1c5530* object;  // 00
};

class Object426a20
{
public:
    virtual ~Object426a20();
};

struct Element426a20
{
    ~Element426a20() { delete object; }

    Object426a20* object;  // 00
};

class Object64fd70
{
public:
    virtual ~Object64fd70();
};

struct Element64fd70
{
    ~Element64fd70() { delete object; }

    Object64fd70* object;  // 00
};

class Object93ade0
{
public:
    virtual ~Object93ade0();
};

struct Element93ade0
{
    ~Element93ade0() { delete object; }

    Object93ade0* object;  // 00
};

class Object963cc0
{
public:
    virtual ~Object963cc0();
};

struct Element963cc0
{
    ~Element963cc0() { delete object; }

    Object963cc0* object;  // 00
};
