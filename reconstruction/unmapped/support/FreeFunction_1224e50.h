// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry1224e50, ArrayBase1224e50, PointerArray1224e50, Owner1224e50, Function1224e50, Slot0, Slot1, Slot2, Slot3, size, Move, data, unk08, base, EraseAt, array30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1224e50
{
    virtual void  Slot0();
    virtual void  Slot1();
    virtual void  Slot2();
    virtual void* Slot3(void* a_key);
};

struct ArrayBase1224e50
{
    std::uint32_t size;

    void Move(
        void*         a_data,
        std::uint32_t a_dstIndex,
        std::uint32_t a_srcIndex,
        std::uint32_t a_count,
        std::uint32_t a_elemSize);  // callee: 0xce0980
};

struct PointerArray1224e50
{
    void**           data;
    std::uint8_t     unk08[0x8];
    ArrayBase1224e50 base;

    void EraseAt(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tailCount = base.size - a_index - a_count;
        std::uint32_t       moveCount = tailCount;
        if (a_count <= moveCount) {
            moveCount = a_count;
        }
        base.Move(data, a_index, base.size - moveCount, moveCount, sizeof(void*));
        base.size -= a_count;
    }
};
static_assert(offsetof(PointerArray1224e50, data) == 0x0, "PointerArray1224e50::data");
static_assert(offsetof(PointerArray1224e50, base) == 0x10, "PointerArray1224e50::base");

struct Owner1224e50
{
    virtual void  Slot0();
    virtual void* Slot1();

    std::uint8_t        unk08[0x28];
    PointerArray1224e50 array30;
};
static_assert(offsetof(Owner1224e50, array30) == 0x30, "Owner1224e50::array30");

bool Function1224e50(Owner1224e50* a_self, Entry1224e50* const* a_entryPtr);  // compared: 0x1224e50
