// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling source momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp; the shared AutoMemContext header; project units named below).
// Code origin: adapted in part; the body of TESObjectCELL::LoadTempDataImpl follows the shape of the sibling function cited below; the navmesh step, the thread-local flags and every name are reconstructed from the pinned image listing.
// Adapted bodies: TESObjectCELL::LoadTempDataImpl, body shape adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:18066 (CC0-1.0): the same header checks, the record loop over cell child types and the temporary group skip; no name was taken from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:18066 (cell temporary data load, first line of the function, body ends at line 18151; body shape adapted, no name taken; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// body shape (cell temporary data load; body adapted, name not taken from it): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectCELL::LoadTempDataImpl, TESFile::SeekNextForm, TESFile::NextGroup, TESDataHandler::ConstructObject, BSTArrayHeapAllocator::BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL, TESForm, TESFullName, TESFile, FORM, NavMesh, NavMeshArray, TESDataHandler, BGSSaveLoadGame, ProcessLists, BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormID, FormType, Reference, ActorCharacter, ProjectileMissile, ProjectileArrow, ProjectileGrenade, ProjectileBeam, ProjectileFlame, ProjectileCone, ProjectileBarrier, PlacedHazard, Land: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FORM::form, FORM::length, FORM::flags, FORM::formID, FORM::versionControl, FORM::formVersion, FORM::vcVersion, TESFile::currentform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::LookupByID, TESForm::IsDeleted, NavMesh::IncRef, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, _ptr, get, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, capacity, size, TESDataHandler::GetSingleton, BGSSaveLoadGame::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _owningThread, _lockCount, grassCreateLock, grassTaskLock, cellFlags, cellGameFlags, cellState, autoWaterLoaded, cellDetached, navMeshes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::IsRecordFileLoaded: GUESS(low); the name the merged TESFile_1cd5d0 unit gives the callee
// ConvertFormType, TESObjectCELL::Function2c4c60: GUESS(low); the names the merged TESForm_1e5c10 and TESObjectCELL_2c4c60 units give these callees
// NavMeshArray::DetachMeshes, TESObjectCELL::ReplaceNavMeshArray: GUESS(low); the names the merged TESObjectCELL_2bcd70 unit uses
// BGSSaveLoadGame::SetFlagBit, gFlags_tls_0x670, g_suppressCellCreation_tls_0x5d8, gBGSSaveLoadGame, TESDataHandler::singleton: GUESS(low); the names merged units already use for these
// IsBitSet, g_groupRecordType2078250, g_cellRecordType20787c0, kCellChildrenGroup, kCellPersistentChildrenGroup, kCellTemporaryChildrenGroup, GetCurrentFormID, GetCurrentForm, unk000, unk1B, unk1C, unk47: GUESS(low)
// kDeletedBit, ReleaseRef, refCount, unk20, unk0C, unk04, GetNavMesh, AddNavMesh, HasReferenceFormID, kLoadingBit: GUESS(low)
// SetHavokUpdateLock, g_processLists219e570, FormBelongsToFile, g_loadingCell21a3670, g_loadingCellData_tls_0x5e9, IsCellChildFormType, unk48: GUESS(low)
// kCellStateLoadingData: GUESS(low); the state value the body stores while the records load
// recordType, word, bit, skipIgnored, skipGroups, id, object, other, mesh, replace, modFile, arg2, arg3, arg4, clear, lock, header, childType, newArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"

using FormID = std::uint32_t;

enum class FormType : std::uint8_t
{
    Reference = 0x3D,
    ActorCharacter = 0x3E,
    ProjectileMissile = 0x3F,
    ProjectileArrow = 0x40,
    ProjectileGrenade = 0x41,
    ProjectileBeam = 0x42,
    ProjectileFlame = 0x43,
    ProjectileCone = 0x44,
    ProjectileBarrier = 0x45,
    PlacedHazard = 0x46,
    Land = 0x48,
    NavMesh = 0x49
};

// Maps a record type tag of the file to the form type it loads as.
FormType ConvertFormType(std::uint32_t recordType);

// Reads one bit of a flag word by its index.
inline bool IsBitSet(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1u) != 0;
}

// The header of the record or group the file is positioned on. For a group, flags holds the
// group label and formID the group type.
struct FORM
{
    std::uint32_t form;
    std::uint32_t length;
    std::uint32_t flags;
    FormID formID;
    std::uint32_t versionControl;
    std::uint16_t formVersion;
    std::uint16_t vcVersion;
};
static_assert(sizeof(FORM) == 0x18, "the record header takes 0x18 bytes");

// The record type tags of a group and of a cell record.
extern std::uint32_t g_groupRecordType2078250;
extern std::uint32_t g_cellRecordType20787c0;

// Group types of a cell's child groups.
enum : std::uint32_t
{
    kCellChildrenGroup = 6,
    kCellPersistentChildrenGroup = 8,
    kCellTemporaryChildrenGroup = 9
};

class TESFile
{
public:
    bool IsRecordFileLoaded();
    bool SeekNextForm(bool skipIgnored, bool skipGroups);
    bool NextGroup();

    FormID GetCurrentFormID() const { return currentform.formID; }

    FORM* GetCurrentForm() { return &currentform; }

    std::uint8_t unk000[0x284];
    // 284
    FORM currentform;
};
static_assert(offsetof(TESFile, currentform) == 0x284, "the current record header sits at 0x284");

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(FormID id);

    bool IsDeleted() const { return IsBitSet(formFlags, kDeletedBit); }

    enum : std::uint32_t
    {
        kDeletedBit = 5
    };

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    FormID formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    FormType formType;
    std::uint8_t unk1B;
    std::uint32_t unk1C;
};
static_assert(sizeof(TESForm) == 0x20, "the form base takes 0x20 bytes");

// The navmesh form. Its reference count sits in the pathing base that follows the form and the
// child-cell base (unk20 covers the vtable pointers of those two bases).
class NavMesh : public TESForm
{
public:
    // Other threads hold references too, so the count changes atomically.
    void IncRef() { _InterlockedIncrement(&refCount); }

    // Drops one reference and deletes the navmesh when it was the last.
    void ReleaseRef()
    {
        // Other threads hold references too, so the count changes atomically.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    std::uint8_t unk20[0x10];
    // 30
    volatile long refCount;  // volatile: changed only through the interlocked operations in IncRef and ReleaseRef
};
static_assert(offsetof(NavMesh, refCount) == 0x30, "the navmesh reference count sits at 0x30");

// A pointer that holds one reference to its object.
template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* object) : _ptr(object)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    BSTSmartPointer(const BSTSmartPointer& other) : _ptr(other._ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    ~BSTSmartPointer()
    {
        T* object = _ptr;
        if (object) {
            object->ReleaseRef();
        }
    }

    T* get() const { return _ptr; }

    T* _ptr;
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "the heap block takes 0x10 bytes");

class BSTArrayBase
{
public:
    BSTArrayBase();

    std::uint32_t size;
    std::uint32_t unk04;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray();
};

// The cell's navmeshes.
class NavMeshArray
{
public:
    static void* operator new(std::size_t size) throw();

    ~NavMeshArray() { DetachMeshes(); }

    void DetachMeshes();
    BSTSmartPointer<NavMesh> GetNavMesh(FormID id);
    std::uint32_t AddNavMesh(BSTSmartPointer<NavMesh> mesh, bool replace);

    BSTArray<BSTSmartPointer<NavMesh>> navMeshes;
};
static_assert(sizeof(NavMeshArray) == 0x18, "the navmesh array takes 0x18 bytes");

class TESDataHandler
{
public:
    static TESDataHandler* GetSingleton() { return singleton; }

    bool ConstructObject(TESFile* modFile, bool arg2, TESForm* arg3, bool arg4);

    static TESDataHandler* singleton;
};

class BGSSaveLoadGame
{
public:
    enum : std::uint32_t
    {
        kLoadingBit = 1
    };

    bool HasReferenceFormID(FormID id);
    bool SetFlagBit(bool clear);

    std::uint8_t unk000[0x340];
    // 340
    std::uint32_t flags;
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "the save-load flags sit at 0x340");

extern BGSSaveLoadGame* gBGSSaveLoadGame;

class ProcessLists
{
public:
    void SetHavokUpdateLock(bool lock);
};

extern ProcessLists* g_processLists219e570;

// Reports whether the form with this id may be loaded from the given file.
bool FormBelongsToFile(FormID id, TESFile* modFile);

class TESObjectCELL;

extern TESObjectCELL* g_loadingCell21a3670;
extern __declspec(thread) bool g_suppressCellCreation_tls_0x5d8;
extern __declspec(thread) bool g_loadingCellData_tls_0x5e9;
extern __declspec(thread) std::uint32_t gFlags_tls_0x670;

class TESFullName
{
public:
    virtual ~TESFullName();

    const char* fullName;
};

class BSSpinLock
{
public:
    volatile std::uint32_t _owningThread;  // volatile: a lock word other threads change
    volatile std::uint32_t _lockCount;     // volatile: a lock word other threads change
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum : std::uint8_t
    {
        kCellStateLoadingData = 2
    };

    bool LoadTempDataImpl(TESFile* modFile);

    // Reports whether a record header belongs among a cell's child records.
    static bool Function2c4c60(const FORM* header);

    // Reports whether records of this form type are stored among a cell's children.
    static bool IsCellChildFormType(FormType childType)
    {
        switch (childType) {
        case FormType::Reference:
        case FormType::ActorCharacter:
        case FormType::ProjectileMissile:
        case FormType::ProjectileArrow:
        case FormType::ProjectileGrenade:
        case FormType::ProjectileBeam:
        case FormType::ProjectileFlame:
        case FormType::ProjectileCone:
        case FormType::ProjectileBarrier:
        case FormType::PlacedHazard:
        case FormType::Land:
        case FormType::NavMesh:
            return true;
        default:
            return false;
        }
    }

    // Frees the current navmesh array, if any, and keeps the new one.
    void ReplaceNavMeshArray(NavMeshArray* newArray)
    {
        delete navMeshes;
        navMeshes = newArray;
    }

    // 30
    BSSpinLock grassCreateLock;
    // 38
    BSSpinLock grassTaskLock;
    // 40
    std::uint16_t cellFlags;
    // 42
    std::uint16_t cellGameFlags;
    // 44
    std::uint8_t cellState;
    // 45
    bool autoWaterLoaded;
    // 46
    bool cellDetached;
    std::uint8_t unk47;
    // 48
    std::uint8_t unk48[0x38];
    // 80
    NavMeshArray* navMeshes;
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "the cell state sits at 0x44");
static_assert(offsetof(TESObjectCELL, navMeshes) == 0x80, "the navmesh array pointer sits at 0x80");
