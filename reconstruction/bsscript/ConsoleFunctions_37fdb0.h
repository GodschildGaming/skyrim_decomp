// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::DeleteMod: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// FixedString260, FixedString260::Format, FixedString260::c_str, FixedString260::buffer, FixedString260::data, FixedString260::size, FixedString260::capacity, a_format: GUESS(low) STANDIN; named and laid out as in the merged unit bshavok/bhkRigidBody_10572a0.h, which calls the same formatter
// BSSystemFileStorage, BSSystemFileStorage::IsGood: CRASHLOGGER_PDB(59818@2026.10.24); named as in the merged unit bssystem/BSSystemFileStorage_ec3320.h
// BSSystemFileStorage::~BSSystemFileStorage: CRASHLOGGER_PDB(59818@2026.10.24); the destructor body the deleting destructor of the merged unit unmapped/support/Objec3820.h runs
// a_path, a_mode, a_flag, BSSystemFileStorage::unknown00: GUESS(low); the constructor parameters as in the merged unit bssystem/BSSystemFileStorage_ec3260.h, and the storage this command does not read
// Single_15999d0, StaticSingleton, StaticSingleton::Op15999d0: GUESS(low) STANDIN; named as in the merged unit leaves/StaticSingleton.h, redeclared here with the text at 0x454 that this command reads, which that header does not declare
// Single_15999d0::unk000, Single_15999d0::text454: GUESS(low); presumably a directory the mod files live under
// Function5b4750, Function5b4790, Function5b4af0, a_name: GUESS(low); presumably delete the mod named by its manifest, delete the mod named by its plugin file, and refresh the mod list; the merged unit unmapped/support/Obj5b4750.h gives 0x5b4750 a placeholder owner without parameters
// g_text20b4760: GUESS(low); a text pointer printed into the manifest path
// g_format1843298, g_format18432bc: GUESS(low); the formats of the manifest path and of the plugin file name
// g_emptyText1b58020: GUESS(low); existing tree spelling for the empty text
// modName, manifestPath, subdirectory, single, pluginName, file, found: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

extern const char g_emptyText1b58020[];

// A string held in its own fixed buffer, as the merged unit bshavok/bhkRigidBody_10572a0.h declares it.
struct FixedString260
{
    // Starts with no text.
    FixedString260() : data(nullptr), size(0), capacity(0) {}

    // Forgets the text; written as the merged bshavok/bhkRigidBody_10572a0.h writes it (an out-of-line copy
    // of it is at 0x19aa10 there).
    ~FixedString260()
    {
        if (data) {
            data = nullptr;
        }
    }

    // noexcept: as the merged bshavok/bhkRigidBody_10572a0.h declares it, where the note gives the evidence (a
    // formatter that cannot throw).
    void Format(const char* a_format, ...) noexcept;  // compared callee: 0x1c9390

    // Returns the text, or the empty text when there is none.
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    char          buffer[260];  // 000
    char*         data;         // 108
    std::uint16_t size;         // 110
    std::uint16_t capacity;     // 112
};
static_assert(sizeof(FixedString260) == 0x118, "FixedString260 size");

// A file storage, reduced to the calls this command makes.
class BSSystemFileStorage
{
public:
    BSSystemFileStorage(const char* a_path, std::uint32_t a_mode, bool a_flag);  // compared callee: 0xec3260
    ~BSSystemFileStorage();                                                       // compared callee: 0xec32f0

    bool IsGood();  // compared callee: 0xec3320

    std::uint8_t unknown00[0x38];  // 00
};
static_assert(sizeof(BSSystemFileStorage) == 0x38, "BSSystemFileStorage size");

// The singleton the mod directory is read from.
struct Single_15999d0
{
    std::uint8_t unk000[0x454];  // 000
    char         text454[0x4];   // 454
};
static_assert(offsetof(Single_15999d0, text454) == 0x454, "Single_15999d0::text454 offset");

// The accessor of that singleton.
struct StaticSingleton
{
    static Single_15999d0* Op15999d0();  // compared callee: 0x15999d0
};

void Function5b4750(const char* a_name, bool a_flag);  // compared callee: 0x5b4750
void Function5b4790(const char* a_name);               // compared callee: 0x5b4790
void Function5b4af0(bool a_flag);                      // compared callee: 0x5b4af0

extern const char* g_text20b4760;
extern const char  g_format1843298[];
extern const char  g_format18432bc[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool DeleteMod(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                          std::uint32_t& a_opcodeOffsetPtr);
};
