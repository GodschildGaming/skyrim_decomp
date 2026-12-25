// Source exposure: mixed (the pinned image listing; function boundaries and the names of the list and its allocator from CrashLogger's PDB through the included headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the error reporting is adapted from the project's own sibling reconstruction unmapped/support/FreeFunction_13e8e70, itself written from the pinned image listing.
// Adapted bodies: none from outside this repository
// SPDX-License-Identifier: CC0-1.0
// Function13ea720, Records13ea720, Items13ea720, Convert13ea720, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13ea720, Values13ea720: GUESS(low) STANDIN; layout from the constructor that fills it
// unk00, unk01, unk50, unk58, unk60, unk68, unk70, unk71, unk80, text000, unk050, text058, text158, text1B8, text2D8, text3F8, unk518, unk520, text528, text570, text5D0, values660, list6E8, list888, object8F0, unkE98, objectED0, list1478, unk2B38: GUESS(low)
// JsonReadArray_13f1f30, Reallocate_1403420, Construct_13f90a0, Grow_13f55a0, LengthError_1404220: GUESS(low)
// JsonFieldExtractors1 types, log functions and texts, HeapBlock, InlineText, Obj134ddb0, gGlobalAllocFn, gGlobalFreeFn: GUESS(low) STANDIN; declared in the included headers
// FixedVector1281c90, HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector1281c90.h"
#include "FreeFunction_14261c0.h"
#include "Obj134ddb0_134ddb0.h"
#include "../wrappers/JsonFieldExtractors1.h"

// Values that the record's constructor clears together.
struct Values13ea720
{
    std::uint8_t  unk00;        // 00
    std::uint8_t  unk01[0x4F];  // 01
    std::uint8_t  unk50;        // 50
    std::uint64_t unk58;        // 58
    std::uint64_t unk60;        // 60
    std::uint64_t unk68;        // 68
    std::uint8_t  unk70;        // 70
    std::uint8_t  unk71[0x0F];  // 71
    std::uint8_t  unk80;        // 80
};
static_assert(sizeof(Values13ea720) == 0x88, "Values13ea720 size");

// The record one array item is converted to.
struct Record13ea720
{
    InlineText<char, 0x30>                 text000;         // 0000
    std::uint64_t                          unk050;          // 0050
    char                                   text058[0x100];  // 0058
    InlineText<char, 0x40>                 text158;         // 0158
    InlineText<char, 0x100>                text1B8;         // 01B8
    InlineText<char, 0x100>                text2D8;         // 02D8
    InlineText<char, 0x100>                text3F8;         // 03F8
    std::uint64_t                          unk518;          // 0518
    std::uint8_t                           unk520[8];       // 0520
    InlineText<char, 0x28>                 text528;         // 0528
    InlineText<char, 0x40>                 text570;         // 0570
    InlineText<char, 0x70>                 text5D0;         // 05D0
    Values13ea720                          values660;       // 0660
    FixedVector1281c90<std::uint8_t, 0x180> list6E8;         // 06E8
    FixedVector1281c90<std::uint8_t, 0x48>  list888;         // 0888
    Obj134ddb0                             object8F0;       // 08F0
    std::uint64_t                          unkE98[7];       // 0E98
    Obj134ddb0                             objectED0;       // 0ED0
    FixedVector1281c90<Obj134ddb0, 4>       list1478;        // 1478
    std::uint64_t                          unk2B38;         // 2B38
};
static_assert(offsetof(Record13ea720, text000) == 0x0, "text000 offset");
static_assert(offsetof(Record13ea720, text058) == 0x58, "text058 offset");
static_assert(offsetof(Record13ea720, text158) == 0x158, "text158 offset");
static_assert(offsetof(Record13ea720, text1B8) == 0x1B8, "text1B8 offset");
static_assert(offsetof(Record13ea720, text2D8) == 0x2D8, "text2D8 offset");
static_assert(offsetof(Record13ea720, text3F8) == 0x3F8, "text3F8 offset");
static_assert(offsetof(Record13ea720, text528) == 0x528, "text528 offset");
static_assert(offsetof(Record13ea720, text570) == 0x570, "text570 offset");
static_assert(offsetof(Record13ea720, text5D0) == 0x5D0, "text5D0 offset");
static_assert(offsetof(Record13ea720, values660) == 0x660, "values660 offset");
static_assert(offsetof(Record13ea720, list6E8) == 0x6E8, "list6E8 offset");
static_assert(offsetof(Record13ea720, list888) == 0x888, "list888 offset");
static_assert(offsetof(Record13ea720, object8F0) == 0x8F0, "object8F0 offset");
static_assert(offsetof(Record13ea720, objectED0) == 0xED0, "objectED0 offset");
static_assert(offsetof(Record13ea720, list1478) == 0x1478, "list1478 offset");
static_assert(sizeof(Record13ea720) == 0x2B40, "Record13ea720 size");

struct Records13ea720;

[[noreturn]] void LengthError_1404220();
void Reallocate_1403420(Records13ea720* a_records, std::size_t a_count);
void Construct_13f90a0(Records13ea720* a_records, Record13ea720* a_record);
void Grow_13f55a0(Records13ea720* a_records, Record13ea720* a_where);

// The converted records.
struct Records13ea720
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13ea720);

    // Makes room for a_count records.
    void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount)
                LengthError_1404220();
            Reallocate_1403420(this, a_count);
        }
    }

    // Adds an empty record at the end.
    void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            Construct_13f90a0(this, heap.end);
            ++heap.end;
        } else {
            Grow_13f55a0(this, heap.end);
        }
    }

    Record13ea720* Back() { return heap.end - 1; }

    HeapBlock<Record13ea720> heap;  // 00
};

using Convert13ea720 = void (*)(std::uint64_t a_item, Record13ea720* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// The items of a JSON array.
struct Items13ea720 : std::vector<std::uint64_t, HookAllocator1281c90<std::uint64_t>>
{
};

int JsonReadArray_13f1f30(void* a_doc, const char* a_key, Items13ea720* a_items);

bool Function13ea720(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ea720 a_convert, Records13ea720* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13ea720
