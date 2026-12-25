// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager: EXE_RTTI
// FxDelegateArgs, GFxValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FxDelegateArgs::args, FxDelegateArgs::argCount, FxDelegateArgs::unk00, GFxValue::number, GFxValue::unk00: GUESS(low)
// UISaveLoadManager::Function990e20, a_params, key, event: GUESS(low); a script callback of the save list, which the image registers with the movie
// SaveEventSource990e20, SaveEventSource990e20::Slot00 to SaveEventSource990e20::Slot0E, SaveEventSource990e20::Post, Callee159a8d0: GUESS(low); slot 0F gets a zero and the event
// PlayerIDKey, BGSSaveLoadManager, BGSSaveLoadManager::Function6245d0, g_saveLoadManager3223e60: from bsscript/ConsoleFunctions_375440.h, labelled there
// Obj159b3b0, Obj159b3b0::Function159b3b0: from unmapped/support/Obj159b3b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/ConsoleFunctions_375440.h"
#include "../../unmapped/support/Obj159b3b0.h"

struct GFxValue
{
    std::uint8_t unk00[0x10];  // 00
    double       number;       // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxDelegateArgs
{
public:
    std::uint8_t    unk00[0x28];  // 00
    const GFxValue* args;         // 28
    std::uint32_t   argCount;     // 30
};
static_assert(offsetof(FxDelegateArgs, args) == 0x28, "FxDelegateArgs::args offset");
static_assert(offsetof(FxDelegateArgs, argCount) == 0x30, "FxDelegateArgs::argCount offset");

// guess: the object that hands save events on.
class SaveEventSource990e20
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
    virtual void Post(void* a_unk, Obj159b3b0* a_event);  // 0F
};

SaveEventSource990e20* Callee159a8d0();  // callee at 0x159a8d0

class UISaveLoadManager
{
public:
    static void Function990e20(const FxDelegateArgs& a_params);  // compared: 0x990e20
};
