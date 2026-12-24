// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// OwningArray18d580, Free, Reset, DestroyRange, items, capacity, count, unk0C, unk14, a_release, a_first, a_last: GUESS(low) STANDIN; the engine's growable array, holding small owning pointers
// Element18d580, Object18d580, Element3afa10, Object3afa10, Element3c9b10, Object3c9b10, Element434070, Object434070, Element71aa90, Object71aa90, object, unk00: GUESS(low) STANDIN; only the object sizes are known
#pragma once

#include <cstdint>

// A growable array whose elements own one plain object each.
template <class T>
class OwningArray18d580
{
public:
    // Frees the objects and empties the array; a_release also frees the array's own block.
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

struct Object18d580
{
    std::uint32_t unk00[6];  // 00
};

struct Element18d580
{
    ~Element18d580() { delete object; }

    Object18d580* object;  // 00
};

struct Object3afa10
{
    std::uint32_t unk00[4];  // 00
};

struct Element3afa10
{
    ~Element3afa10() { delete object; }

    Object3afa10* object;  // 00
};

struct Object3c9b10
{
    std::uint32_t unk00[3];  // 00
};

struct Element3c9b10
{
    ~Element3c9b10() { delete object; }

    Object3c9b10* object;  // 00
};

struct Object434070
{
    std::uint32_t unk00[6];  // 00
};

struct Element434070
{
    ~Element434070() { delete object; }

    Object434070* object;  // 00
};

struct Object71aa90
{
    std::uint32_t unk00[6];  // 00
};

struct Element71aa90
{
    ~Element71aa90() { delete object; }

    Object71aa90* object;  // 00
};
