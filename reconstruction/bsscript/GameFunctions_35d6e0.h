// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetActorFullName: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, Actor, OBJ_REFR, BaseFormComponent, TESFullName, TESBoundObject, TESActorBaseData, TESContainer, TESSpellList, TESAIForm, TESNPC, TESObjectACTI, BGSTalkingActivator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members and bases the compared code uses are declared; TESNPC carries TESFullName at 0xD8 and TESObjectACTI at 0x30 as in RE/T/TESActorBase.h and RE/T/TESObjectACTI.h, with the TESActorBase level folded into TESNPC
// FormType, FormType::TalkingActivator, FormType::ActorCharacter, TESForm::formType, TESForm::AddChange, a_changeFlags, TESObjectREFR::data, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, virtual slot 0x0A, data at 0x40 (RE/F/FormTypes.h, RE/T/TESForm.h, RE/T/TESObjectREFR.h)
// TESFullName::GetFullNameLength, TESFullName::GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slots 0x04 and 0x05 (RE/T/TESFullName.h)
// TESNPC::ChangeFlags, TESNPC::ChangeFlags::ChangeFlag, TESNPC::ChangeFlags::kFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the change flag (RE/T/TESNPC.h)
// kActivatorFullNameChange: GUESS(low); the change flag recorded for the activator name; the cell flag of the same value is named kFullName
// TESFullName::Function36dd20, a_text: GUESS(low); declared as in the merged unit skyrim_shared/forms/TESFullName_36dd20.h, which stores the new name text
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// NamedForm35d6e0: STANDIN GUESS(low); the parameter, some form with a full name component at 0x20; its form type is unverified
// TESForm::Slot01 to TESForm::Slot09, TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, TESBoundObject::unk20, TESActorBaseData::unk08, TESContainer::unk08, TESSpellList::unk08, TESAIForm::unk08, TESFullName::Slot01 to TESFullName::Slot03, TESFullName::unk08, source, actor, npc, baseObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

enum class FormType : std::uint8_t
{
    TalkingActivator = 0x19,
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
};

class TESFullName : public BaseFormComponent
{
public:
    virtual void          Slot01();
    virtual void          Slot02();
    virtual void          Slot03();
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    void Function36dd20(const char* a_text);  // compared callee: 0x36dd20

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESActorBaseData : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x50];  // 08
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

class TESContainer : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

class TESSpellList : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

class TESAIForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

class TESNPC : public TESBoundObject, public TESActorBaseData, public TESContainer, public TESSpellList, public TESAIForm,
               public TESFullName
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kFullName = 1 << 5
        };
    };
};

class TESObjectACTI : public TESBoundObject, public TESFullName
{
};

class BGSTalkingActivator : public TESObjectACTI
{
};

constexpr std::uint32_t kActivatorFullNameChange = 1 << 2;

class NamedForm35d6e0 : public TESForm, public TESFullName
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    Actor* AsActor();

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
};

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool SetActorFullName(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr);
};
