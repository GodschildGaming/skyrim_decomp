// Source exposure: mixed (the pinned image listing; function boundaries and the names of the list and its allocator from CrashLogger's PDB through the included headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the error reporting is adapted from the project's own sibling reconstruction unmapped/support/FreeFunction_13e8e70, itself written from the pinned image listing.
// Adapted bodies: none from outside this repository
// SPDX-License-Identifier: CC0-1.0
// Function13eafb0, Records13eafb0, Convert13eafb0, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13eafb0: GUESS(low) STANDIN; layout from the constructor that fills it
// Values13ea720, Items13ea720, JsonReadArray_13f1f30: GUESS(low) STANDIN; declared in FreeFunction_13ea720.h
// text000, unk048, unk050, unk058, list060, unk0D0, text0D8, text1D8, text238, text358, text478, text4D8, text5F8, unk658, text660, text6A8, values738, unk7C0, unk7C8, unk7D0, list7D8, list918, listBB8, listD58, objectDC0, unk1368, unk1370, text1378, list1418, unk5438, unk5748, object5750, list5CF8, listA0F8, blocksAA18, heapAB38, unkAB50: GUESS(low)
// Reallocate_1403660, Construct_13f9210, Grow_13f5ab0, LengthError_1404280: GUESS(low)
// JsonFieldExtractors1 types, log functions and texts, HeapBlock, InlineText, Obj134ddb0, gGlobalAllocFn, gGlobalFreeFn: GUESS(low) STANDIN; declared in the included headers
// FixedVector1281c90, HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13ea720.h"

// The record one array item is converted to.
struct Record13eafb0
{
    InlineText<char, 0x28>                  text000;         // 0000
    std::uint64_t                           unk048;          // 0048
    std::uint64_t                           unk050;          // 0050
    std::uint32_t                           unk058;          // 0058
    FixedVector1281c90<std::uint8_t, 0x50>   list060;         // 0060
    std::uint64_t                           unk0D0;          // 00D0
    char                                    text0D8[0x100];  // 00D8
    InlineText<char, 0x40>                  text1D8;         // 01D8
    InlineText<char, 0x100>                 text238;         // 0238
    InlineText<char, 0x100>                 text358;         // 0358
    InlineText<char, 0x40>                  text478;         // 0478
    InlineText<char, 0x100>                 text4D8;         // 04D8
    InlineText<char, 0x40>                  text5F8;         // 05F8
    std::uint64_t                           unk658;          // 0658
    InlineText<char, 0x28>                  text660;         // 0660
    InlineText<char, 0x70>                  text6A8;         // 06A8
    Values13ea720                           values738;       // 0738
    std::uint64_t                           unk7C0;          // 07C0
    std::uint64_t                           unk7C8;          // 07C8
    std::uint8_t                            unk7D0;          // 07D0
    FixedVector1281c90<std::uint8_t, 0x120>  list7D8;         // 07D8
    FixedVector1281c90<std::uint8_t, 0x280>  list918;         // 0918
    FixedVector1281c90<std::uint8_t, 0x180>  listBB8;         // 0BB8
    FixedVector1281c90<std::uint8_t, 0x48>   listD58;         // 0D58
    Obj134ddb0                              objectDC0;       // 0DC0
    std::uint64_t                           unk1368;         // 1368
    std::uint64_t                           unk1370;         // 1370
    InlineText<char, 0x80>                  text1378;        // 1378
    FixedVector1281c90<std::uint8_t, 0x4000> list1418;        // 1418
    std::uint8_t                            unk5438[0x310];  // 5438
    std::uint64_t                           unk5748;         // 5748
    Obj134ddb0                              object5750;      // 5750
    FixedVector1281c90<Obj134ddb0, 12>       list5CF8;        // 5CF8
    FixedVector1281c90<std::uint8_t, 0x900>  listA0F8;        // A0F8
    HeapBlock<std::uint64_t>                blocksAA18[12];  // AA18
    HeapBlock<std::uint64_t>                heapAB38;        // AB38
    std::uint64_t                           unkAB50;         // AB50
};
static_assert(offsetof(Record13eafb0, text000) == 0x0, "text000 offset");
static_assert(offsetof(Record13eafb0, list060) == 0x60, "list060 offset");
static_assert(offsetof(Record13eafb0, text0D8) == 0xD8, "text0D8 offset");
static_assert(offsetof(Record13eafb0, text1D8) == 0x1D8, "text1D8 offset");
static_assert(offsetof(Record13eafb0, text238) == 0x238, "text238 offset");
static_assert(offsetof(Record13eafb0, text358) == 0x358, "text358 offset");
static_assert(offsetof(Record13eafb0, text478) == 0x478, "text478 offset");
static_assert(offsetof(Record13eafb0, text4D8) == 0x4D8, "text4D8 offset");
static_assert(offsetof(Record13eafb0, text5F8) == 0x5F8, "text5F8 offset");
static_assert(offsetof(Record13eafb0, text660) == 0x660, "text660 offset");
static_assert(offsetof(Record13eafb0, text6A8) == 0x6A8, "text6A8 offset");
static_assert(offsetof(Record13eafb0, values738) == 0x738, "values738 offset");
static_assert(offsetof(Record13eafb0, list7D8) == 0x7D8, "list7D8 offset");
static_assert(offsetof(Record13eafb0, list918) == 0x918, "list918 offset");
static_assert(offsetof(Record13eafb0, listBB8) == 0xBB8, "listBB8 offset");
static_assert(offsetof(Record13eafb0, listD58) == 0xD58, "listD58 offset");
static_assert(offsetof(Record13eafb0, objectDC0) == 0xDC0, "objectDC0 offset");
static_assert(offsetof(Record13eafb0, text1378) == 0x1378, "text1378 offset");
static_assert(offsetof(Record13eafb0, list1418) == 0x1418, "list1418 offset");
static_assert(offsetof(Record13eafb0, object5750) == 0x5750, "object5750 offset");
static_assert(offsetof(Record13eafb0, list5CF8) == 0x5CF8, "list5CF8 offset");
static_assert(offsetof(Record13eafb0, listA0F8) == 0xA0F8, "listA0F8 offset");
static_assert(offsetof(Record13eafb0, blocksAA18) == 0xAA18, "blocksAA18 offset");
static_assert(offsetof(Record13eafb0, heapAB38) == 0xAB38, "heapAB38 offset");
static_assert(sizeof(Record13eafb0) == 0xAB58, "Record13eafb0 size");

struct Records13eafb0;

[[noreturn]] void LengthError_1404280();
void Reallocate_1403660(Records13eafb0* a_records, std::size_t a_count);
void Construct_13f9210(Records13eafb0* a_records, Record13eafb0* a_record);
void Grow_13f5ab0(Records13eafb0* a_records, Record13eafb0* a_where);

// The converted records.
struct Records13eafb0
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13eafb0);

    // Makes room for a_count records.
    void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount)
                LengthError_1404280();
            Reallocate_1403660(this, a_count);
        }
    }

    // Adds an empty record at the end.
    void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            Construct_13f9210(this, heap.end);
            ++heap.end;
        } else {
            Grow_13f5ab0(this, heap.end);
        }
    }

    Record13eafb0* Back() { return heap.end - 1; }

    HeapBlock<Record13eafb0> heap;  // 00
};

using Convert13eafb0 = void (*)(std::uint64_t a_item, Record13eafb0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

bool Function13eafb0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13eafb0 a_convert, Records13eafb0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13eafb0
