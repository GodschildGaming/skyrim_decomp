// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original declarations; the members and the base classes are those of the unit at 0x2a12e0.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellLoaderTask_2a1260, loader, world, cell, x, y, state: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) STANDIN; a view of CellLoaderTask
// BSTask_2a1260, IOTask_2a1260, BSTask_2a1260::~BSTask_2a1260, IOTask_2a1260::~IOTask_2a1260, refCount, unk0C, key, IOTask_2a1260::IOTask_2a1260: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) STANDIN; views of BSTask and IOTask
// CellLoaderTask_2a1260::~CellLoaderTask_2a1260, Run, Finish: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CellLoaderTask_2a1260::CellLoaderTask_2a1260, BSTask_2a1260::BSTask_2a1260, TaskKey_2a1260, TaskKey_2a1260::SetPriority, value, bytes, g_totalTasks, hasCell, unk3D, a_priority, a_loader, a_cell, a_full3D: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ExteriorCellLoader;
class TESObjectCELL;
class TESWorldSpace;

extern long g_totalTasks;

// The sort key of a task; one byte of it is the priority.
union TaskKey_2a1260
{
    TaskKey_2a1260()
        : value(0)
    {
    }

    void SetPriority(std::uint8_t a_priority) { bytes[2] = a_priority; }

    std::uint64_t value;     // 00
    std::uint8_t  bytes[8];  // 00
};
static_assert(sizeof(TaskKey_2a1260) == 0x8, "TaskKey_2a1260 size");

// The task base. The shared BSTask of the unit at 0x2a12e0 has a plain reference count; the community
// declaration has a volatile one.
class BSTask_2a1260
{
public:
    BSTask_2a1260()
        : refCount(0)
        , unk0C(0)
    {
        // counts the live tasks of all threads, so the increment is atomic
        _InterlockedIncrement(&g_totalTasks);
    }

    virtual ~BSTask_2a1260();   // 00
    virtual void Run() = 0;     // 01
    virtual void Finish() = 0;  // 02

    // volatile: several threads change this reference count, and the community declaration has it volatile
    volatile std::int32_t refCount;  // 08; volatile: declared so in the community header
    std::uint32_t         unk0C;     // 0C
    TaskKey_2a1260        key;       // 10
};
static_assert(sizeof(BSTask_2a1260) == 0x18, "BSTask_2a1260 size");

class IOTask_2a1260 : public BSTask_2a1260
{
public:
    explicit IOTask_2a1260(std::uint8_t a_priority)
    {
        key.SetPriority(a_priority);
    }

    ~IOTask_2a1260() override;  // 00
};
static_assert(sizeof(IOTask_2a1260) == 0x18, "IOTask_2a1260 size");

// The task that loads one exterior cell. The shared CellLoaderTask has this constructor inline; here it
// is out of line, as the image also has it.
class CellLoaderTask_2a1260 : public IOTask_2a1260
{
public:
    CellLoaderTask_2a1260(ExteriorCellLoader* a_loader, TESObjectCELL* a_cell, bool a_full3D);  // compared: 0x2a1260

    ~CellLoaderTask_2a1260() override;  // 00
    void Run() override;                // 01
    void Finish() override;             // 02

    ExteriorCellLoader* loader;   // 18
    TESWorldSpace*      world;    // 20
    TESObjectCELL*      cell;     // 28
    std::int32_t        x;        // 30
    std::int32_t        y;        // 34
    volatile long       state;    // 38; volatile: changed with interlocked operations, as in the shared CellLoaderTask
    bool                hasCell;  // 3C
    bool                unk3D;    // 3D
};
static_assert(offsetof(CellLoaderTask_2a1260, loader) == 0x18, "CellLoaderTask_2a1260::loader offset");
static_assert(sizeof(CellLoaderTask_2a1260) == 0x40, "CellLoaderTask_2a1260 size");
