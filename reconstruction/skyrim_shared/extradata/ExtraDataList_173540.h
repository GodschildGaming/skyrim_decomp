// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x170f10 (reconstruction/leaves/ExtraDataListMore_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraCellGrassData, AddCellGrassTask: EXE_RTTI
// ExtraCellGrassData::grassHandles, ExtraCellGrassData::addGrassTask, CellGrassData, kCellGrassData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraCellGrassData::ExtraCellGrassData: CRASHLOGGER_PDB(59818@2026.10.24)
// GrassTaskPointer173540, GrassTaskPointer173540::Acquire, GrassTaskPointer173540::Release, _ptr, a_task: GUESS(low)
// AddCellGrassTask::AddCellGrassTask, AddCellGrassTask::~AddCellGrassTask: GUESS(low) STANDIN; the task is reduced to its reference count
// Function173540, a_create: GUESS(low)
// ExtraDataList_173540: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTSmartPointer.h"

// The kind the list files this record under.
constexpr ExtraDataType kCellGrassData = static_cast<ExtraDataType>(0xA7);

struct CellGrassData;

// The queued task that places the grass of a cell; reduced to its destructor and count.
class AddCellGrassTask : public CountedObject
{
public:
    ~AddCellGrassTask() override;  // 00
};

// Holds one reference to the grass task. The merged BSTSmartPointer declares no assignment.
class GrassTaskPointer173540
{
public:
    GrassTaskPointer173540& operator=(AddCellGrassTask* a_task)
    {
        if (_ptr != a_task) {
            AddCellGrassTask* old = _ptr;
            if (a_task) {
                Acquire(a_task);
            }
            _ptr = a_task;
            if (old) {
                Release(old);
            }
        }
        return *this;
    }

    static void Acquire(AddCellGrassTask* a_task)
    {
        // Counts are updated atomically across engine threads.
        _InterlockedIncrement(&a_task->refCount);
    }

    // The last holder deletes the task.
    static void Release(AddCellGrassTask* a_task)
    {
        if (a_task->DecRef() == 0) {
            delete a_task;
        }
    }

    AddCellGrassTask* _ptr;  // 00
};

// The grass of a cell and the task that is still placing it.
class ExtraCellGrassData : public BSExtraData
{
public:
    ExtraCellGrassData();
    ~ExtraCellGrassData() override;

    BSTArray<CellGrassData*> grassHandles;  // 10
    GrassTaskPointer173540   addGrassTask;  // 28
};
static_assert(offsetof(ExtraCellGrassData, addGrassTask) == 0x28, "addGrassTask offset");
static_assert(sizeof(ExtraCellGrassData) == 0x30, "ExtraCellGrassData size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_173540 : public ExtraDataList
{
public:
    BSTArray<CellGrassData*>* Function173540(bool a_create);  // compared: 0x173540
};
