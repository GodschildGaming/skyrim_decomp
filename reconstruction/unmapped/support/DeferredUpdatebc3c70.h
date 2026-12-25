// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DeferredUpdatebc3c70: STANDIN EXE_RTTI; the class DeferredUpdate, which the image keeps in an unnamed namespace, so the name has the address added
// BSTMessageQueuebc3c70: STANDIN EXE_RTTI; the class template BSTMessageQueue for smart pointers to BSAnimationGraphManager. The class BSTCommonMessageQueue between it and the static queue is left out; the merged reconstruction/unmapped/support/BSTCommonScrapHeapMessageQueue_gs_T1_ge__660360.h types this base for another element
// BSTCommonStaticMessageQueuebc3c70: STANDIN EXE_RTTI; the class template BSTCommonStaticMessageQueue for the same element and 0x80 places
// DeferredUpdateSingletonbc3c70: STANDIN EXE_RTTI; the base BSTSingletonSDM
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, unk00, unk008, unk010, unk410, unk418, unk430, handle, WaitHandlebc3c70, value, s_instance: GUESS(low)
// Name: CRASHLOGGER_PDB(59818@2026.10.24); it calls this address DeferredUpdate::Func1
// CloseHandle: OBSERVED; a Win32 import of the image
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);

// The queue interface; its other slots are pure in the image, except two.
class BSTMessageQueuebc3c70
{
public:
    virtual ~BSTMessageQueuebc3c70() {}  // 00
    virtual void Slot01() = 0;           // 01
    virtual void Slot02() = 0;           // 02
    virtual void Slot03() = 0;           // 03
    virtual void Slot04() = 0;           // 04
    virtual void Slot05();               // 05
    virtual void Slot06();               // 06
};

class DeferredUpdatebc3c70;

// Forgets the one object when it goes away.
class DeferredUpdateSingletonbc3c70
{
public:
    ~DeferredUpdateSingletonbc3c70() { s_instance = nullptr; }

    static DeferredUpdatebc3c70* s_instance;

    std::uint8_t unk00;  // 00; guess: the base takes one byte
};

// A queue with room for 0x80 pointers in the object itself.
class BSTCommonStaticMessageQueuebc3c70 : public BSTMessageQueuebc3c70
{
public:
    void Slot01() override;
    void Slot02() override;
    void Slot03() override;
    void Slot04() override;

    std::uint64_t unk008;        // 008
    std::uint64_t unk010[0x80];  // 010; guess: the queued pointers
    std::uint64_t unk410;        // 410
    std::uint64_t unk418;        // 418
};
static_assert(sizeof(BSTCommonStaticMessageQueuebc3c70) == 0x420, "the offset of the singleton base");

// A Win32 handle that is closed when its owner goes away.
class WaitHandlebc3c70
{
public:
    ~WaitHandlebc3c70() { CloseHandle(value); }

    void* value;  // 00
};

// The queue of animation graph managers that are updated later; the handle is closed with it.
class DeferredUpdatebc3c70 : public BSTCommonStaticMessageQueuebc3c70, public DeferredUpdateSingletonbc3c70
{
public:
    DeferredUpdatebc3c70();

    WaitHandlebc3c70 handle;  // 428
    std::uint8_t     unk430;  // 430
};
static_assert(offsetof(DeferredUpdatebc3c70, handle) == 0x428, "handle offset");
static_assert(sizeof(DeferredUpdatebc3c70) == 0x438, "the size the delete uses");
