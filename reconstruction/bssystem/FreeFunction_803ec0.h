// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources fnv_decomp and f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the handle lookup follows the merged unit skyrim/magic/MagicCaster and the release of the table entry is that of the included bssystem/FreeFunction_99a280.h, which names its sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSPointerHandle::get follows skyrim/magic/MagicCaster.cpp (0x5d03f0), and ReleaseHandle99a280, from the included bssystem/FreeFunction_99a280.h, follows Function3df5c0 (bssystem/FreeFunction_3df5c0.cpp, pull request 4172 at 718529bc42, same contributor, MIT) and BSPointerHandleManager::FreeHandle (bssystem/BSPointerHandleManager_1c7bb0.cpp).
// FreeFunction_803ec0, a_handle, a_refOut, BSPointerHandle::handle, handleValue, index, age, entry, entryFlags, kIndexShift, reference, old: GUESS(low)
// ReferencePointer803ec0: GUESS(low) STANDIN; the shared header skyrim_shared/refs/BSPointerHandleLookup.h has the same kind of pointer, but its handle table has another type than the one the included header declares
// TESForm, TESObjectREFR, NiPointer, NiPointer::_ptr, NiPointer::operator=, NiPointer::get, a_rhs, BSPointerHandle, BSPointerHandle::get, BSContainer, BSContainer::ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); get is named as in the merged skyrim/magic/MagicCaster.h, and only what the code uses is declared
// TESForm::IsPersistent: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as in the merged skyrim_shared/forms/TESForm.h
// TESForm::unk08: GUESS(low)
// ReleaseHandle99a280: from bssystem/FreeFunction_99a280.h, labelled there
// HandleTargetObject: from bssystem/BSPointerHandleManager_1c7bb0.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (resembles NiPointer::~NiPointer; found by the origin check after drafting, nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (resembles NiPointer::~NiPointer; found by the origin check after drafting, nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "FreeFunction_99a280.h"

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class TESForm
{
public:
    virtual ~TESForm();  // 00

    bool IsPersistent() const;  // callee at 0x2e4ac0

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The counted part follows the form part, at 0x20.
class TESObjectREFR : public TESForm, public HandleTargetObject
{
};

// Keeps a reference to its object for as long as it lives.
template <class T>
class NiPointer
{
public:
    // Starts empty.
    NiPointer() : _ptr(nullptr) {}
    // Gives up the reference.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Takes the new reference before it drops the old one.
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                // atomic: the count is shared across threads
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_rhs->refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }
    T* get() const { return _ptr; }

private:
    T* _ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    // Declared so that a handle is passed by address, as the callers do; not reconstructed here.
    BSPointerHandle(const BSPointerHandle& a_rhs);

    // Points the output at the object the handle names; an empty or stale handle gives nothing, a stale one is cleared.
    // The body is visible here so that the compiler knows the address of the output is not kept.
    // noinline: own body at 0x5d03f0, compared in skyrim/magic/MagicCaster.cpp; the image calls it out of line
    __declspec(noinline) bool get(NiPointer<T>& a_refOut)
    {
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handleValue = handle;
        if (handleValue != 0) {
            const std::uint32_t     index = handleValue & kIndexMask;
            const std::uint32_t     age = handleValue & kAgeMask;
            const HandleTableEntry& entry = g_handleTable[index];
            a_refOut = static_cast<T*>(entry.ptr.ptr);
            const std::uint32_t entryFlags = entry.flags;
            if ((entryFlags & kInUseMask) == 0 || (entryFlags & kAgeMask) != age || (a_refOut->refCount >> kIndexShift) != index) {
                handle = 0;
                a_refOut = nullptr;
            }
        } else {
            a_refOut = nullptr;
        }
        return a_refOut.get() != nullptr;
    }

    std::uint32_t handle;  // 00
};

// Holds the reference a handle names for as long as it lives.
class ReferencePointer803ec0 : public NiPointer<TESObjectREFR>
{
public:
    // Looks the handle up; the pointer stays empty when the handle is.
    explicit ReferencePointer803ec0(BSPointerHandle<TESObjectREFR>& a_handle) { a_handle.get(*this); }
};

// Releases the handle unless it still names a persistent reference. The callers pass every handle of an array and stop
// when the result is not kContinue, which this function always returns.
BSContainer::ForEachResult FreeFunction_803ec0(BSPointerHandle<TESObjectREFR> a_handle);  // compared: 0x803ec0
