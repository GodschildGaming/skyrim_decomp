// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing; one FNV sibling name, taken over from a merged header of this repository, the sibling file not opened; an FO4 PDB name via the shared AutoMemContext header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Script, TESForm, BaseFormComponent: EXE_RTTI
// Script::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// Script::header, Script::text, Script::data, Script::profilerTimer, Script::questScriptDelay, Script::questScriptGetSecondsBuffer, Script::parentQuest, Script::refObjects, Script::variables: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SCRIPT_HEADER, TESQuest, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SCRIPT_REFERENCED_OBJECT, ScriptVariable: CRASHLOGGER_PDB(59818@2026.10.24); named in the template arguments of the PDB's list types
// SCRIPT_REFERENCED_OBJECT::editorID, SCRIPT_REFERENCED_OBJECT::form, SCRIPT_REFERENCED_OBJECT::variableID, ScriptVariable::name, BSSimpleList::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); guessed first, then found declared by NG for the same members
// TESForm::Load, TESForm::LoadObjectBound, TESForm::SetFormEditorID, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, TESFile::GetFormType, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData, TESFile::actualChunkSize, TESFile::isBigEndian, FormType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate, AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24); the PDB nests the buffer class in MemoryManager
// BSStringT: CRASHLOGGER_PDB(59818@2026.10.24); the PDB type is a template instance, modelled here as a plain class
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
// GetMemoryManager, HeapObject343190, g_memoryManager369a810, g_memoryManagerState369ac98, AutoScrapBuffer::QPtr, AutoScrapBuffer::block: GUESS(low)
// BSStringT::_data, BSStringT::_size, BSStringT::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the spellings the merged header skyrim_shared/forms/TESGlobal.h uses, which NG declares
// BSStringT::Set: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) OBSERVED; name only, taken over from the merged header skyrim_shared/forms/TESGlobal.h, which credits it to the FNV sibling; no sibling body is used
// SCRIPT_HEADER::unk00, ::unk04, ::unk08, ::unk0C, ::unk10, SCRIPT_HEADER::SwapBytes: GUESS(low)
// SCRIPT_REFERENCED_OBJECT::SCRIPT_REFERENCED_OBJECT, ScriptVariable::ScriptVariable, ScriptVariable::operator new, ScriptVariable::ReadLocalData, ScriptVariable::ReadName, ScriptVariable::local, ScriptLocal, ScriptLocal::id, ::value, ::isInteger: GUESS(low)
// BSSimpleList::Entry, ::value, ::link, ::AddLast, ::Append, TESForm::PrepareLoad, TESForm::LoadScriptData, TESForm::SlotNN, TESFile::Function1cdf30, TESFile::unk000, ::unk2A4, ::unk2A8, kScriptFormType: GUESS(low)
// Script::SubrecordType and its enumerators: GUESS(low); the values are the subrecord tags the function compares against
// Adapted bodies: none known; BSSimpleList::Append follows the shape of the merged unit bsscript/Script_3437a0.h of this repository
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../../../reconstruction/bscore/AutoMemContext.h"

class TESQuest;

enum class FormType : std::int32_t;

// The form type of script records.
constexpr FormType kScriptFormType = static_cast<FormType>(0x13);

class TESFile
{
public:
    FormType      GetFormType();
    std::uint32_t GetCurrentSubRecordType();
    bool          SeekNextSubrecord();
    bool          ReadData(void* a_buf, std::uint32_t a_size);
    // Reads the rest of the current subrecord into the block.
    void          Function1cdf30(void* a_buf);

    // 000
    std::uint8_t unk000[0x2A0];
    // 2A0
    std::uint32_t actualChunkSize;
    // 2A4
    std::uint8_t unk2A4[0x2E9 - 0x2A4];
    // 2E9
    bool isBigEndian;
};
static_assert(0x2A0 == offsetof(TESFile, actualChunkSize), "subrecord size place");
static_assert(0x2E9 == offsetof(TESFile, isBigEndian), "byte order flag place");

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// The memory manager, set up on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

// Objects of these types are allocated through the memory manager.
struct HeapObject343190
{
    static void* operator new(std::size_t a_bytes) { return GetMemoryManager()->Allocate(a_bytes, 0, false); }
};

// A scratch block that lives for one scope.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::size_t a_alignment);
    ~AutoScrapBuffer();

    // The start of the block.
    void* QPtr() const { return block; }

private:
    void* block;
};

class BSStringT
{
public:
    // Starts empty, with no text block.
    BSStringT() :
        _data(nullptr), _size(0), _capacity(0) {}

    bool Set(const char* a_text, std::uint32_t a_length = 0);

    // 00
    char* _data;
    // 08
    std::uint16_t _size;
    // 0A
    std::uint16_t _capacity;
};

struct SCRIPT_HEADER
{
    // Swaps the byte order of the header words.
    void SwapBytes();

    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t unk04;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t unk10;
};
static_assert(0x14 == sizeof(SCRIPT_HEADER), "script header is five dwords");

class TESForm;

struct SCRIPT_REFERENCED_OBJECT : public HeapObject343190
{
    // An empty record: no name, no form, no variable.
    SCRIPT_REFERENCED_OBJECT() :
        form(nullptr), variableID(0) {}

    // 00
    BSStringT editorID;
    // 10
    TESForm* form;
    // 18
    std::uint32_t variableID;
};
static_assert(0x20 == sizeof(SCRIPT_REFERENCED_OBJECT), "referenced object size");

struct ScriptLocal
{
    // 00
    std::uint32_t id;
    // 08
    double value;
    // 10
    bool isInteger;
};
static_assert(0x18 == sizeof(ScriptLocal), "local value is three words");

struct ScriptVariable
{
    static void* operator new(std::size_t a_bytes);

    ScriptVariable();

    void ReadLocalData(TESFile* a_mod);

    // Reads the variable name subrecord.
    void ReadName(TESFile* a_mod)
    {
        AutoScrapBuffer buffer(a_mod->actualChunkSize, 8);
        void* text = buffer.QPtr();
        a_mod->ReadData(text, 0x200);
        name.Set(static_cast<const char*>(text));
    }

    // 00
    ScriptLocal local;
    // 18
    BSStringT name;
};
static_assert(0x28 == sizeof(ScriptVariable), "variable record is five words");

template <class T>
class BSSimpleList
{
public:
    struct Entry : public HeapObject343190
    {
        // A last entry holding one item.
        explicit Entry(T a_value) :
            value(a_value), link(nullptr) {}

        T      value;
        Entry* link;
    };

    // Appends the item at the end of the list; a_create, when given, builds the new entry.
    void AddLast(const T& a_item, Entry* (*a_create)(T, void*), void* a_data);

    // Appends the item, filling the empty head entry first.
    void Append(T a_item)
    {
        if (a_item) {
            Entry* tail = &head;
            while (tail->link) {
                tail = tail->link;
            }
            if (tail->value) {
                tail->link = new Entry(a_item);
            } else {
                tail->value = a_item;
            }
        }
    }

    Entry head;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* a_source);
};

class TESForm : public BaseFormComponent
{
public:
    virtual void Slot04();
    virtual void Slot05();
    // 06
    virtual bool Load(TESFile* a_mod);
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    // 26
    virtual void LoadObjectBound(TESFile* a_mod);
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    // 33
    virtual bool SetFormEditorID(const char* a_editorID);

    bool PrepareLoad(TESFile& a_mod);
    void LoadScriptData(TESFile* a_mod);

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
};
static_assert(0x20 == sizeof(TESForm), "form base size");

class Script : public TESForm
{
public:
    // Subrecord tags of a script record, as the 32-bit values the file stores.
    enum SubrecordType : std::int32_t
    {
        kHeaderChunk = 0x52484353,
        kCompiledDataChunk = 0x41444353,
        kLocalDataChunk = 0x44534C53,
        kVariableNameChunk = 0x52564353,
        kObjectRefChunk = 0x4F524353,
        kVariableRefChunk = 0x56524353,
        kQuestChunk = 0x4D414E51,
        kReferenceChunk = 0x4D414E52,
        kEditorIDChunk = 0x44494445,
        kScriptDataChunk = 0x44414D56,
        kObjectBoundsChunk = 0x444E424F
    };

    bool Load(TESFile* a_mod) override;

    // 20
    SCRIPT_HEADER header;
    // 38
    char* text;
    // 40
    char* data;
    // 48
    float profilerTimer;
    // 4C
    float questScriptDelay;
    // 50
    float questScriptGetSecondsBuffer;
    // 58
    TESQuest* parentQuest;
    // 60
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> refObjects;
    // 70
    BSSimpleList<ScriptVariable*> variables;
};
static_assert(0x20 == offsetof(Script, header), "script header offset");
static_assert(0x58 == offsetof(Script, parentQuest), "parent quest offset");
static_assert(0x70 == offsetof(Script, variables), "script variable list offset");
static_assert(0x80 == sizeof(Script), "script size");
