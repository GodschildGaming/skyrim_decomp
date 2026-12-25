// Source exposure: mixed (the pinned image listing; community headers through reconstruction/skyrim_shared/forms/TESForm.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_milliseconds: GUESS(low); parameter names
// Obj7d84f0, Obj7d84f0Entry, Obj7d84f0Lock, Obj7d84f0Guard, Obj7d84f0Output: GUESS(low) STANDIN; the classes are not identified
// Obj7d84f0::Contains, Obj7d84f0::Dump, Print, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, word, lock, entries, count, handle, form, unk00, unk10, unk10Bytes, unk1C, a_lock, a_handle, a_output, a_type, a_flags, a_format, gObj7d84f0Format: GUESS(low)
// Lock, Unlock: GUESS(low)
// Sleep: the Windows API
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/forms/TESForm.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// The format of one line of the dump.
extern const char gObj7d84f0Format[];

// A spin lock made of one word that is zero while free.
struct Obj7d84f0Lock
{
    // Spins until the word is taken.
    void Lock()
    {
        while (_InterlockedCompareExchange(&word, 1, 0) != 0) {  // atomic: takes the free lock
            Sleep(0);
        }
        _mm_mfence();  // orders later reads after taking
    }

    // Frees the word.
    void Unlock()
    {
        word = 0;
        _mm_mfence();  // makes the release visible
    }

    // volatile: other threads change the word through interlocked operations
    volatile long word;  // 00
};

// Holds the lock for the length of a scope.
struct Obj7d84f0Guard
{
    // Takes the lock.
    explicit Obj7d84f0Guard(Obj7d84f0Lock& a_lock) : lock(&a_lock) { lock->Lock(); }
    // Frees the lock.
    ~Obj7d84f0Guard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    Obj7d84f0Lock* lock;  // 00
};

// One entry of the list: a handle and the form that goes with it.
struct Obj7d84f0Entry
{
    std::uint32_t handle;       // 00
    TESForm*      form;         // 08
    std::uint8_t  unk10[0x18];  // 10
};
static_assert(sizeof(Obj7d84f0Entry) == 0x28, "Obj7d84f0Entry size");

// The object the dump writes its lines to.
class Obj7d84f0Output
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Print(std::uint32_t a_type, std::uint32_t a_flags, const char* a_format, ...);  // 06
};

// A locked list of handles with their forms.
class Obj7d84f0
{
public:
    // Tells whether an entry has this handle.
    bool Contains(const std::uint32_t& a_handle);

    // Writes the editor ID of the form of each entry that has this handle.
    void Dump(Obj7d84f0Output& a_output, const std::uint32_t& a_handle);

    std::uint8_t    unk00[0x8];       // 00
    Obj7d84f0Entry* entries;          // 08
    std::uint8_t    unk10Bytes[0x8];  // 10
    std::uint32_t   count;            // 18
    std::uint8_t    unk1C[0x4];       // 1C
    Obj7d84f0Lock   lock;             // 20
};
