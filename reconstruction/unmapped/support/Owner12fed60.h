// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing; the operation's base class is the merged one of OwnedOperation_1422230.h.
// SPDX-License-Identifier: CC0-1.0
// Owner12fed60, Function12fed60, Function1348180, unk0000, unk0760, unk0761, unkB960, unkB964, unkD828: GUESS(low) STANDIN; the owner is not identified, only what the code uses is declared
// Part12fed60, Function1383070: GUESS(low) STANDIN
// Operation12fed60, Slot05, Slot06, Slot07, GetRunner, CountOpenJobs, runner, waiting, unk18, unk38: GUESS(low) STANDIN; an operation with more virtual functions than its base
// JobRunner12fed60, Slot00, Slot01, Slot02, Slot03, Slot04, GetJobCount: GUESS(low) STANDIN; what the operation returns in slot 0x40
// g_text1ae6778: GUESS(low)
// Phase12fed60, kFinished: GUESS(low); the values of a step counter
// Operation, Start, isStarted: GUESS(low) STANDIN; declared and labelled in OwnedOperation_1422230.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "OwnedOperation_1422230.h"

// The line that is logged.
extern const char g_text1ae6778[];  // rva: 0x1ae6778

// The object that runs the jobs. Virtual functions whose names are unknown are named by their slot.
class JobRunner12fed60
{
public:
    virtual void          Slot00();       // 00
    virtual void          Slot01();       // 01
    virtual void          Slot02();       // 02
    virtual void          Slot03();       // 03
    virtual void          Slot04();       // 04
    virtual std::uint64_t GetJobCount();  // 05, guess: how many jobs it still has
};

// The operation inside the owner. It has virtual functions of its own after those of the merged base.
class Operation12fed60 : public Operation
{
public:
    virtual void              Slot05();     // 05
    virtual bool              Slot06();     // 06
    virtual void              Slot07();     // 07
    virtual JobRunner12fed60* GetRunner();  // 08, guess: returns the object that runs the jobs

    // Adds the jobs counted here to those that the runner reports.
    std::uint64_t CountOpenJobs()
    {
        JobRunner12fed60&   runner = *GetRunner();
        const std::uint64_t waiting = unk38;
        return waiting + runner.GetJobCount();
    }

    std::uint64_t unk18[(0x38 - 0x18) / 8];  // 18
    std::uint64_t unk38;                     // 38, guess: jobs not handed to the runner yet
};
static_assert(offsetof(Operation12fed60, unk38) == 0x38, "Operation12fed60::unk38 offset");

// A part of the owner. Its members are not known.
class Part12fed60
{
public:
    // Callee at 0x1383070, declared only: presumably tells whether any of its queues still has an entry.
    bool Function1383070();
};

// The step that the owner has reached. Only the one written here is declared.
enum class Phase12fed60 : std::uint32_t
{
    kFinished = 4,  // guess: all jobs have ended
};

// A large object that runs jobs and ends them step by step.
class Owner12fed60
{
public:
    void Function12fed60();  // compared: 0x12fed60
    // Callee at 0x1348180, declared only: presumably handles the messages that have arrived.
    void Function1348180();

    std::uint64_t    unk0000[0x760 / 8];                         // 0000
    Part12fed60      unk0760;                                    // 0760
    std::uint8_t     unk0761[0xB960 - 0x761];                    // 0761
    Phase12fed60     unkB960;                                    // B960
    std::uint8_t     unkB964[0xD828 - 0xB964];                   // B964
    Operation12fed60 unkD828;                                    // D828
};
static_assert(offsetof(Owner12fed60, unk0760) == 0x760, "Owner12fed60::unk0760 offset");
static_assert(offsetof(Owner12fed60, unkB960) == 0xB960, "Owner12fed60::unkB960 offset");
static_assert(offsetof(Owner12fed60, unkD828) == 0xD828, "Owner12fed60::unkD828 offset");
