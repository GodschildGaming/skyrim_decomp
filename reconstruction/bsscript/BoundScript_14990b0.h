// Source exposure: mixed (sibling source; community headers through the included headers; the pinned image listing; the public Fallout 4 sibling decompilation; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body; layouts and calls checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142700040.cpp:1
// BSScript::BoundScript, BoundScript::Create, BoundScript::PropertySetting, BoundScript::DiffType, DIFF_NONE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScriptPointer14990b0, pObject, Acquire, Release, SettingArray14990b0, kScriptContext, refCount, name, countAndDiffType, unk14, unk00, old: GUESS(low) STANDIN
// a_result, a_type, a_diffType, a_values, a_object, a_size, a_settingCount, a_memory, a_settings: GUESS(low) STANDIN
// BSScrapArrayAllocator, BSTArrayBase, MemoryManager, ScopedCtx_147420: declared and labelled in the included headers
// Adapted bodies: operator new (operatornew) is treated as adapted; the source above has a body of the same shape.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSTArray.h"
#include "../bscore/MemoryManager.h"

class BSFixedString;

// Holds one reference to a shared object. The merged BSTSmartPointer.h has no assignment and expects a virtual destructor.
template <class T>
class ScriptPointer14990b0
{
public:
    ScriptPointer14990b0& operator=(T* a_object)
    {
        T* old = pObject;
        if (a_object != old) {
            if (a_object) {
                Acquire(a_object);
            }
            pObject = a_object;
            Release(old);
        }
        return *this;
    }

    static void Acquire(T* a_object)
    {
        // Counts are updated atomically across the engine's threads.
        _InterlockedIncrement(&a_object->refCount);
    }

    // Accepts a null pointer. The last holder destroys the object.
    static void Release(T* a_object);  // callee at 0x630200

    T* pObject;  // 00
};

// A scratch array of values. BSScrapArray in BSTArray.h has the same layout, and a destructor that is not needed here.
template <class T>
class SettingArray14990b0 : public BSScrapArrayAllocator, public BSTArrayBase
{
};

namespace BSScript
{
    // A script and the values its properties start with. The values follow the object in the same block.
    class BoundScript
    {
    public:
        enum DiffType
        {
            DIFF_NONE = 0
        };

        // A property's name and its value.
        struct PropertySetting
        {
            std::uint8_t unk00[0x20];  // 00
        };
        static_assert(sizeof(PropertySetting) == 0x20, "PropertySetting size");

        // Makes a script holding a copy of the values.
        static void Create(ScriptPointer14990b0<BoundScript>& a_result, const BSFixedString& a_type, DiffType a_diffType,
            SettingArray14990b0<PropertySetting>& a_values);  // compared: 0x14990b0

        // Gets memory for the script with room for its values after it.
        static void* operator new(std::size_t a_size, std::uint32_t a_settingCount)
        {
            return MemoryManager::Instance().Allocate(a_size + a_settingCount * sizeof(PropertySetting), 0, false);
        }
        static void operator delete(void* a_memory, std::uint32_t a_settingCount);  // callee at 0x1499750

        // volatile: changed only through the interlocked intrinsics
        volatile long refCount;          // 00
        const char* name;                // 08
        std::uint32_t countAndDiffType;  // 10, the difference type in the low three bits and the count above them
        std::uint32_t unk14;             // 14

    private:
        BoundScript(const BSFixedString& a_type, DiffType a_diffType, std::uint32_t a_settingCount,
            const PropertySetting* a_settings);  // callee at 0x1498a40
    };
    static_assert(offsetof(BoundScript, countAndDiffType) == 0x10, "BoundScript::countAndDiffType offset");
    static_assert(sizeof(BoundScript) == 0x18, "BoundScript size");
}
