// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::RemoveMe: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, Actor, PlayerCharacter, OBJ_REFR, InventoryChanges, ExtraDataList, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Actor derives from TESObjectREFR (RE/A/Actor.h); only the members the compared code uses are declared
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// TESObjectREFR::data, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40 with location at 0x14 (RE/T/TESObjectREFR.h, RE/N/NiPoint3.h)
// TESObjectREFR::RemoveItem, ITEM_REMOVE_REASON, ITEM_REMOVE_REASON::kStoreInContainer, a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x56 of TESObjectREFR, kStoreInContainer is 4 (RE/T/TESObjectREFR.h)
// TESObjectREFR::Slot01 to TESObjectREFR::Slot55: GUESS(low); virtual slots whose names are unknown
// TESObjectREFR::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as in the merged unit bsscript/Script_330e90.h (callee at 0x22b2c0)
// TESObjectREFR::Function2e83b0: GUESS(low); the name of the merged unit skyrim_shared/refs/TESObjectREFR_2e83b0.h, which presumably tests whether the reference holds the object in its inventory
// InventoryChanges::FindEntry234260: GUESS(low); the name the merged unit bsscript/Script_330e90.h uses; declared here to return the extra data list the handler passes on, where that unit returns an untyped pointer
// PlayerCharacter::Function74ad20, a_subject: GUESS(low); declared as in the merged unit bsscript/GameFunctions_365b80.h; what it updates is unknown
// SendInventoryUpdateMessage, a_inventoryRef, a_updateObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/S/SendUIMessage.h; INDEX.md lists 0x98dea0 under this name
// ObjectRefHandle, ObjectRefHandle::handle, g_invalidHandle219e55c: STANDIN GUESS(low); a reference handle after the CommonLibSSE-NG alias of that name, the handle value and the shared empty handle, spelled as in the merged unit bsscript/GameFunctions_356ff0.h, with a copy constructor so that it is returned through memory as the compared call does
// ObjectRefHandle::ObjectRefHandle, a_other, a_boundObject, a_first, a_second, a_heldObject: GUESS(low)
// g_player3230778: GUESS(low); the player pointer, typed as in the merged units
// TESObjectREFR::unk08, destination, actor, changes, extraList: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESBoundObject;

extern const std::uint32_t g_invalidHandle219e55c;

class ObjectRefHandle
{
public:
    // Starts as the shared empty handle.
    ObjectRefHandle() : handle(g_invalidHandle219e55c) {}

    // Copies the handle value.
    ObjectRefHandle(const ObjectRefHandle& a_other) : handle(a_other.handle) {}

    std::uint32_t handle;  // 00
};

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class ExtraDataList;

class InventoryChanges
{
public:
    ExtraDataList* FindEntry234260(TESBoundObject* a_boundObject, void* a_first, void* a_second);  // compared callee: 0x234260
};

enum class ITEM_REMOVE_REASON
{
    kStoreInContainer = 4
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason,
                                       ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef,
                                       const NiPoint3* a_dropLoc = nullptr, const NiPoint3* a_rotate = nullptr);  // 56

    bool              Function2e83b0(TESBoundObject* a_heldObject);  // compared callee: 0x2e83b0
    InventoryChanges* GetInventoryChanges() const;                   // compared callee: 0x22b2c0

    std::uint8_t unk08[0x38];  // 08
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
public:
    void Function74ad20(TESObjectREFR* a_subject);  // compared callee: 0x74ad20
};

extern PlayerCharacter* g_player3230778;

void SendInventoryUpdateMessage(TESObjectREFR* a_inventoryRef, const TESBoundObject* a_updateObj);  // compared callee: 0x98dea0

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
    static bool RemoveMe(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr);
};
