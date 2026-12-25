// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: written from the pinned image listing; Function98f390 is shaped like the merged unit UISaveLoadManager_98f410.cpp, the list lookup like the merged unit UISaveLoadManager_990190.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::data, BSTArray::begin, BSTArray::end and BSTArray::operator[], after the same members in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 to 493 (MIT); UISaveLoadManager::Function98f390 with ClearValue, after ResetRequest and GFxValue::DropHeldObject of the merged unit UISaveLoadManager_98f410
// UISaveLoadManager, BSSaveDataEvent, BGSSaveLoadManagerEvent: EXE_RTTI STANDIN; the bases and their offsets come from the image
// UISaveLoadManager::~UISaveLoadManager, UISaveLoadManager::ProcessEvent, screenshotTexture, unk50, unk58, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::entryList, UISaveLoadManager::menuName, UISaveLoadManager::batchSize, UISaveLoadManager::unk61: CRASHLOGGER_PDB(59818@2026.10.24)
// UISaveLoadManager::unk10, UISaveLoadManager::unk62, UISaveLoadManager::Function98f390, UISaveLoadManager::Function98f4b0, a_index: GUESS(low)
// BSTArrayHeapAllocator, BSTArrayBase, BSTArray, BSTArrayBase::size, BSTArray::data, BSTArray::begin, BSTArray::end, BSTArray::operator[], _data, _capacity, _size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager, BGSSaveLoadFileEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSSaveLoadManager::Function625850, BGSSaveLoadManager::Function6239f0, BGSSaveLoadFileEntry::Function614900, unk04, unk0C, g_saveLoadManager, kResetStateBits98f390, kUndefinedType, ClearValue, a_value, a_flags: GUESS(low)
// BSTEventSink, BSScaleformExternalTexture, BSFixedString, GFxValue, Functionfd6590: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/BSScaleformExternalTexture_116f4f0.h"
#include "bsscaleform/GFxValue.h"
#include "declarations/BSTEventSink.h"
#include "unmapped/support/FreeFunction_fd6590.h"

class BSSaveDataEvent;
struct BGSSaveLoadManagerEvent;

// The storage half of the engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

// The length half of the engine array.
class BSTArrayBase
{
public:
    // Returns the number of items.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

// A partial view of the engine array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Returns the storage as items.
    T* data() const { return static_cast<T*>(_data); }

    // Returns the item at a position.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    // Returns the first item, or null when the array is empty.
    T* begin() const
    {
        if (_size == 0) {
            return nullptr;
        }
        return data();
    }

    // Returns the place after the last item, or null when the array is empty.
    T* end() const
    {
        if (_size == 0) {
            return nullptr;
        }
        return data() + _size;
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An entry of the save-game list.
class BGSSaveLoadFileEntry
{
public:
    bool Function614900();  // callee at 0x614900; a guess: loads the entry's data and tells whether that failed
};

class BGSSaveLoadManager
{
public:
    void                             Function625850(std::uint32_t a_flags);  // callee at 0x625850
    BSTArray<BGSSaveLoadFileEntry*>* Function6239f0();                       // callee at 0x6239f0; the save-game list
};

extern BGSSaveLoadManager* g_saveLoadManager;

// guess: the state bits that end a request.
constexpr std::uint32_t kResetStateBits98f390 = 0x10008000;
// The type of a script value that holds nothing.
constexpr std::uint32_t kUndefinedType = 0;

// Gives back the object that a managed script value holds and leaves the value undefined.
inline void ClearValue(GFxValue& a_value)
{
    if (a_value.IsManaged()) {
        a_value.objectInterface->ObjectRelease(&a_value, a_value.value);
        a_value.objectInterface = nullptr;
    }
    a_value.type = kUndefinedType;
}

class UISaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,         // 00
    public BSTEventSink<BGSSaveLoadManagerEvent>  // 08
{
public:
    ~UISaveLoadManager() override;  // 00

    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override;  // 01
    BSEventNotifyControl ProcessEvent(const BGSSaveLoadManagerEvent* a_event, BSTEventSource<BGSSaveLoadManagerEvent>* a_eventSource) override;  // 01

    void Function98f390();                       // compared: 0x98f390
    bool Function98f4b0(std::uint32_t a_index);  // compared: 0x98f4b0

    std::uint64_t              unk10;              // 10
    BSScaleformExternalTexture screenshotTexture;  // 18
    GFxValue                   entryList;          // 30
    BSFixedString              menuName;           // 48
    std::uint64_t              unk50;              // 50
    std::uint64_t              unk58;              // 58
    std::uint8_t               batchSize;          // 60
    bool                       unk61;              // 61
    std::uint8_t               unk62[0x6];         // 62
};
static_assert(offsetof(UISaveLoadManager, screenshotTexture) == 0x18, "UISaveLoadManager::screenshotTexture offset");
static_assert(offsetof(UISaveLoadManager, entryList) == 0x30, "UISaveLoadManager::entryList offset");
static_assert(offsetof(UISaveLoadManager, unk50) == 0x50, "UISaveLoadManager::unk50 offset");
static_assert(offsetof(UISaveLoadManager, unk61) == 0x61, "UISaveLoadManager::unk61 offset");
static_assert(sizeof(UISaveLoadManager) == 0x68, "UISaveLoadManager size");
