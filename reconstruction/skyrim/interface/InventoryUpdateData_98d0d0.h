// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryUpdateData, IUIMessageData, MessageBoxData: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the constructors are read from the image
// inventoryRef, updateObj, TESBoundObject, bodyText, buttonText, callback, IMessageBoxCallback, unk38, unk3C, unk48, unk4C, unk4D, unk4E, unk4F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the empty start
// BSString: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; an alias of a string template in CommonLibSSE-NG
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one 16-bit field there, declared here as two separate bytes
// unk09: GUESS(low); the second of those bytes
// BSString::text, BSString::length, BSString::maxLength, a_size: GUESS(low)
// g_invalidHandle219e55c: STANDIN GUESS(low); the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same name
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class TESBoundObject;
class IMessageBoxCallback;

// The shared empty reference handle.
extern const std::uint32_t g_invalidHandle219e55c;

// The data attached to a menu message.
class IUIMessageData
{
public:
    // Starts with both bytes clear.
    IUIMessageData() :
        unk08(0),
        unk09(0)
    {
    }
    virtual ~IUIMessageData();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
};
static_assert(offsetof(IUIMessageData, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(IUIMessageData, unk09) == 0x09, "unk09 offset");
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

class InventoryUpdateData : public IUIMessageData
{
public:
    // Starts without a reference or an object.
    InventoryUpdateData() :
        inventoryRef(g_invalidHandle219e55c),
        updateObj(nullptr)
    {
    }

    std::uint32_t   inventoryRef;  // 10
    TESBoundObject* updateObj;     // 18
};
static_assert(offsetof(InventoryUpdateData, inventoryRef) == 0x10, "inventoryRef offset");
static_assert(offsetof(InventoryUpdateData, updateObj) == 0x18, "updateObj offset");
static_assert(sizeof(InventoryUpdateData) == 0x20, "the allocation size the creator requests");

// An owned text buffer.
class BSString
{
public:
    // Starts empty.
    BSString() :
        text(nullptr),
        length(0),
        maxLength(0)
    {
    }
    ~BSString();

    char*         text;       // 00
    std::uint16_t length;     // 08
    std::uint16_t maxLength;  // 0A
};
static_assert(offsetof(BSString, length) == 0x08, "length offset");
static_assert(offsetof(BSString, maxLength) == 0x0A, "maxLength offset");
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(offsetof(BSTArrayHeapAllocator, _capacity) == 0x08, "_capacity offset");
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
};

// An engine array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// A counted pointer. Only the empty start is declared; nothing compared here releases one.
template <class T>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    T* _ptr;  // 00
};

class MessageBoxData : public IUIMessageData
{
public:
    // Starts without text, buttons or a callback.
    MessageBoxData() :
        unk38(0),
        unk3C(-1),
        unk48(10),
        unk4C(0),
        unk4D(0),
        unk4E(0),
        unk4F(0)
    {
    }

    BSString                             bodyText;    // 10
    BSTArray<BSString>                   buttonText;  // 20
    std::uint32_t                        unk38;       // 38
    std::int32_t                         unk3C;       // 3C
    BSTSmartPointer<IMessageBoxCallback> callback;    // 40
    std::uint32_t                        unk48;       // 48
    std::uint8_t                         unk4C;       // 4C
    std::uint8_t                         unk4D;       // 4D
    std::uint8_t                         unk4E;       // 4E
    std::uint8_t                         unk4F;       // 4F
};
static_assert(offsetof(MessageBoxData, bodyText) == 0x10, "bodyText offset");
static_assert(offsetof(MessageBoxData, buttonText) == 0x20, "buttonText offset");
static_assert(offsetof(MessageBoxData, unk38) == 0x38, "unk38 offset");
static_assert(offsetof(MessageBoxData, unk3C) == 0x3C, "unk3C offset");
static_assert(offsetof(MessageBoxData, callback) == 0x40, "callback offset");
static_assert(offsetof(MessageBoxData, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(MessageBoxData, unk4C) == 0x4C, "unk4C offset");
static_assert(offsetof(MessageBoxData, unk4D) == 0x4D, "unk4D offset");
static_assert(offsetof(MessageBoxData, unk4E) == 0x4E, "unk4E offset");
static_assert(offsetof(MessageBoxData, unk4F) == 0x4F, "unk4F offset");
static_assert(sizeof(MessageBoxData) == 0x50, "the allocation size the creator requests");
