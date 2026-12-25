// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeightFieldWeldingTasklet_3fb280: EXE_RTTI; CellMopp::HeightFieldWeldingTasklet there, without the suffix
// TaskletBase3fb280, TaskletState3fb280: GUESS(low) STANDIN
// state, unk00, unk01, unk04, unk08, unk09, unk10, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TaskletState3fb280
{
    TaskletState3fb280() :
        unk00(true),
        unk04(0)
    {
    }

    bool          unk00;     // 00
    std::uint8_t  unk01[3];  // 01
    std::uint32_t unk04;     // 04
};
static_assert(sizeof(TaskletState3fb280) == 0x8, "TaskletState3fb280 size");

class TaskletBase3fb280
{
public:
    TaskletBase3fb280() :
        unk08(false),
        unk10(nullptr)
    {
    }

    virtual ~TaskletBase3fb280();  // 00

    bool               unk08;     // 08
    std::uint8_t       unk09[7];  // 09
    void*              unk10;     // 10
    TaskletState3fb280 state;     // 18
    std::uint64_t      unk20;     // 20
};
static_assert(sizeof(TaskletBase3fb280) == 0x28, "TaskletBase3fb280 size");

// CellMopp::HeightFieldWeldingTasklet; the merged header HeightFieldWeldingTasklet_3fb730.h keeps the members
// that this constructor sets as unnamed bytes.
class HeightFieldWeldingTasklet_3fb280 : public TaskletBase3fb280
{
public:
    HeightFieldWeldingTasklet_3fb280();  // compared: 0x3fb280
    ~HeightFieldWeldingTasklet_3fb280() override;

    void* unk28;  // 28
};
static_assert(offsetof(HeightFieldWeldingTasklet_3fb280, unk28) == 0x28, "HeightFieldWeldingTasklet_3fb280::unk28 offset");
