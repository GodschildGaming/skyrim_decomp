// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the handle test follows the merged 0x46f670 (reconstruction/skyrim/ai/BGSProcedureFollowTo_46f670.cpp), the parameter lookup the merged 0x46ea80 (reconstruction/skyrim/ai/BGSProcedureFollow_46ea80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseIdleMarker: EXE_RTTI
// HandleEntry, g_handleTable, BSHandleRefObject, BSPointerHandle, ProcedureState, ProcedureContext: from BGSProcedureFollowTo_46f670.h, labelled there
// BGSProcedureUseIdleMarker_48d500, SearchArgs_48d500, ProcedureSource_48d500, ProcedureState_48d500, ProcedureContext_48d500, ParameterFinder_48d500, ParameterData_48d500, Parameter_48d500, ParameterList_48d500, Function45c380, Function496600, UpdateTarget, FindTarget, Slot01, Slot02, Slot03, Slot00, Slot04, Slot05, Slot06, Slot07, Slot08, unk00, unk08, unk10, target, source: GUESS(low) STANDIN; views with only what the compared function uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureFollowTo_46f670.h"

struct SearchArgs_48d500
{
    SearchArgs_48d500(std::uint64_t a_unk00, std::uint64_t a_unk08) : unk00(a_unk00), unk08(a_unk08) {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct ProcedureSource_48d500
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
};

struct ProcedureState_48d500
{
    std::uint8_t    unk00[0xC];  // 00
    BSPointerHandle target;      // 0C
};

struct ProcedureContext_48d500
{
    ProcedureSource_48d500* source;  // 00
    ProcedureState_48d500*  state;   // 08
};

class ParameterFinder_48d500
{
public:
    virtual ~ParameterFinder_48d500();                                                                // 00
    virtual void            Slot01();                                                                 // 01
    virtual void            Slot02();                                                                 // 02
    virtual void            Slot03();                                                                 // 03
    virtual BSPointerHandle FindTarget(const SearchArgs_48d500& a_args);  // 04
};

class ParameterData_48d500
{
public:
    virtual ~ParameterData_48d500();  // 00
};

// A package parameter that can name a target; the lookup returns its second base.
class Parameter_48d500 : public ParameterFinder_48d500, public ParameterData_48d500
{
};

class ParameterList_48d500
{
public:
    ParameterData_48d500* Function45c380(std::uint32_t a_index, void* a_package);  // callee at 0x45c380
};

void Function496600(ProcedureContext_48d500* a_context);  // callee at 0x496600

// The merged BGSProcedureUseIdleMarker headers do not declare this slot.
class BGSProcedureUseIdleMarker_48d500
{
public:
    virtual void Slot00();                                         // 00
    virtual void Slot01();                                         // 01
    virtual void Slot02();                                         // 02
    virtual void Slot03();                                         // 03
    virtual void Slot04();                                         // 04
    virtual void Slot05();                                         // 05
    virtual void Slot06();                                         // 06
    virtual void Slot07();                                         // 07
    virtual void Slot08();                                         // 08
    virtual void UpdateTarget(ProcedureContext_48d500* a_context);  // 09; compared: 0x48d500

    ParameterList_48d500 parameters;  // 08
};
