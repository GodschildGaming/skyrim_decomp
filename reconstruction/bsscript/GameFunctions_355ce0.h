// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::AddToMap: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, MapMarkerData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; MapMarkerData is the map marker record of RE/E/ExtraMapMarker.h
// TESForm::AddChange, a_changeFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x0A of TESForm (RE/T/TESForm.h)
// TESObjectREFR::Function301120: GUESS(low); presumably returns the map marker record of the reference, or null when it has none
// MapMarkerData::Function190a90, MapMarkerData::Function190b00, MapMarkerData::Function190b40: GUESS(low); the names the merged unit skyrim_shared/forms/TESFullName_190a90.h gives these callees on TESFullName, the first member of the marker record; presumably the marker name, whether it is visible and whether it can be travelled to
// MapMarkerData::Function190b10, MapMarkerData::Function190b50, a_set: GUESS(low); presumably set the visible and can-travel-to flags
// Function118990, a_buffer, a_size, a_format: GUESS(low); a formatted print into a sized buffer (presumably), declared with a variable argument list since here it receives one text after the format, where the merged unit bsscript/Actor_9ff9b0.h passes two
// ShowNotification991a30, a_text, a_sound, a_cancelIfAlreadyQueued: GUESS(low); declared as in the merged unit bsscript/Actor_9ff9b0.h
// g_format20ad220: GUESS(low); the notification format text
// kMarkerChangeFlag: GUESS(low); the change flag set on the reference when its marker changes
// TESForm::unk08, TESForm::Slot01 to TESForm::Slot09, MapMarkerData::unk00, markerRef, fastTravel, changed, text, format: GUESS(low); the Slot names are virtual slots whose names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// The change flag set on a reference whose map marker changed.
constexpr std::uint32_t kMarkerChangeFlag = 0x80000000;

class MapMarkerData
{
public:
    const char*  Function190a90() const;    // compared callee: 0x190a90
    std::uint8_t Function190b00() const;    // compared callee: 0x190b00
    void         Function190b10(bool a_set);  // compared callee: 0x190b10
    std::uint8_t Function190b40() const;    // compared callee: 0x190b40
    void         Function190b50(bool a_set);  // compared callee: 0x190b50

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(MapMarkerData) == 0x18, "MapMarkerData size");

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    MapMarkerData* Function301120();  // compared callee: 0x301120
};

extern const char* g_format20ad220;

int  Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);                 // compared callee: 0x118990
void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // compared callee: 0x991a30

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
    static bool AddToMap(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);
};
