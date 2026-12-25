// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; names from fo4-private through the included shared header).
// Code origin: original reconstruction from the pinned image listing; the loop form follows the matched 0x45c550 (reconstruction/unmapped/support/FreeFunction_45c550.h).
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view, up to the data slots
// BGSPackageDataList, GetByUID, GetUIDForData: SIBLING(fo4-private@1b765c70, author-permission)
// ConvertDataSlots, ProcedureDataSlot, ProcedureDataSlotArray, ProcedureDataSlots, ToPointers, ToUIDs, array, it, end, data, uid, slots, unk08, count, unk14, directPointers, a_list, a_toPointers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/leaves/BGSPackageDataList_44bcd0.h"

// Names a package data item either by its unique id or directly.
union ProcedureDataSlot
{
    IPackageData* data;  // 00
    std::uint8_t  uid;   // 00
};

struct ProcedureDataSlotArray
{
    // Looks up the item of every stored id.
    void ToPointers(const BGSPackageDataList* a_list)
    {
        if (count != 0) {
            ProcedureDataSlot* it = slots;
            ProcedureDataSlot* end = it + count;
            for (; it != end; ++it) {
                it->data = a_list->GetByUID(it->uid);
            }
        }
    }

    // Looks up the id of every stored item.
    void ToUIDs(const BGSPackageDataList* a_list)
    {
        if (count != 0) {
            ProcedureDataSlot* it = slots;
            ProcedureDataSlot* end = it + count;
            for (; it != end; ++it) {
                it->uid = a_list->GetUIDForData(it->data);
            }
        }
    }

    ProcedureDataSlot* slots;  // 00
    std::uint64_t      unk08;  // 08
    std::uint32_t      count;  // 10
    std::uint32_t      unk14;  // 14
};

// The slots of a procedure and what they hold at the moment.
struct ProcedureDataSlots
{
    // Turns the slots from ids into items, unless they hold items already.
    void ToPointers(const BGSPackageDataList* a_list)
    {
        if (!directPointers) {
            directPointers = true;
            array.ToPointers(a_list);
        }
    }

    // Turns the slots from items into ids, unless they hold ids already.
    void ToUIDs(const BGSPackageDataList* a_list)
    {
        if (directPointers) {
            directPointers = false;
            array.ToUIDs(a_list);
        }
    }

    ProcedureDataSlotArray array;           // 00
    bool                   directPointers;  // 18
};
static_assert(offsetof(ProcedureDataSlots, directPointers) == 0x18, "ProcedureDataSlots::directPointers offset");

class BGSProcedureBase
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void ConvertDataSlots(const BGSPackageDataList* a_list, bool a_toPointers);  // 1D

    ProcedureDataSlots slots;  // 08
};
static_assert(offsetof(BGSProcedureBase, slots) == 0x08, "BGSProcedureBase::slots offset");
