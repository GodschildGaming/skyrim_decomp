// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESModelLODList: EXE_RTTI
// BaseFormComponent: STANDIN EXE_RTTI; only its virtual destructor is declared
// TESModelLODList::unk08, TESModelLODList::Function1eca50, Obj1eca50, kModelLODContext, context, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray.h"

// Memory context the engine records while the list is emptied.
constexpr std::uint32_t kModelLODContext = 0x65;

// An owned list entry; only its virtual destructor is used here.
class Obj1eca50
{
public:
    virtual ~Obj1eca50();
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESModelLODList : public BaseFormComponent
{
public:
    virtual ~TESModelLODList();
    void Function1eca50();  // compared: 0x1eca50

    BSTArray<Obj1eca50*> unk08;  // 08
};
static_assert(sizeof(TESModelLODList) == 0x20, "TESModelLODList size");
