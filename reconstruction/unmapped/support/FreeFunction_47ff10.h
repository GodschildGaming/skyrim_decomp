// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function47ff10, FormBase47ff10, Ref47ff10, Item47ff10, Owner47ff10, Process, unk08, handle, unk04, unk0C, unk00, items, unk18, count, unk24, a_self, a_arg2, a_arg3, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase47ff10
{
public:
    virtual ~FormBase47ff10();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase47ff10) == 0x20, "FormBase47ff10 size");

class Ref47ff10 : public FormBase47ff10, public BSHandleRefObject
{
};
static_assert(offsetof(Ref47ff10, refCount) == 0x28, "Ref47ff10::refCount offset");

struct Item47ff10
{
    std::uint32_t handle;  // 00
    std::uint32_t unk04;   // 04
    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(Item47ff10) == 0x10, "Item47ff10 size");

struct Owner47ff10
{
    void Process(void* a_arg2, void* a_arg3, bool a_flag);

    std::uint8_t unk00[0x10];            // 00
    Item47ff10* items;                   // 10
    std::uint8_t unk18[0x08];            // 18
    std::int32_t count;                  // 20
    std::uint8_t unk24[0x5C];            // 24
    BSPointerHandle<Ref47ff10> handle;   // 80
};

void Function47ff10(Owner47ff10* a_self, void* a_arg2, void* a_arg3);  // compared: 0x47ff10
