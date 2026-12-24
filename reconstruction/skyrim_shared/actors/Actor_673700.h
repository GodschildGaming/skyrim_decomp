// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xd17930.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESBoundObject, TESActorBase, TESActorBaseData, BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent, CopyFromTemplateForms, GetIsGhost, GetInvulnerable, Unk_07, objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject, TESActorBase, TESActorBaseData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size and the slots this function needs, the bases of TESBoundObject are left out
// Actor::Function673700, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject
{
public:
    virtual ~TESBoundObject();  // 00

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESActorBaseData follows at 0x30");

class BaseFormComponent;
class TESActorBase;

class TESActorBaseData
{
public:
    virtual ~TESActorBaseData();                                        // 00
    virtual void InitializeDataComponent();                             // 01
    virtual void ClearDataComponent();                                  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);               // 03
    virtual void CopyFromTemplateForms(TESActorBase** a_templateForms);  // 04
    virtual bool GetIsGhost() const;                                    // 05
    virtual bool GetInvulnerable() const;                               // 06
    virtual bool Unk_07();                                              // 07; the community header declares void and notes that it returns 1
};

class TESActorBase : public TESBoundObject, public TESActorBaseData
{
};

class Actor
{
public:
    bool Function673700();

    std::uint8_t    unk00[0x40];      // 00
    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(Actor, objectReference) == 0x40, "objectReference offset");
