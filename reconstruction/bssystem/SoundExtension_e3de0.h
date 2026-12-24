// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the append step has the form of the community BSTArray::push_back.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::ID: CRASHLOGGER_PDB(59818@2026.10.24); declared in bsscaleform/BSScaleformManager_1174660.h
// SoundExtensionID_e3de0, SoundExtensionID_e3de0::SoundExtensionID_e3de0, SoundExtensionID_e3de0::operator=, SoundExtension, SoundExtension::SoundExtension, SoundExtensionArray_e3de0, SoundExtensionArray_e3de0::Append, SoundExtensionStorage_e3de0, SoundExtensionStorage_e3de0::GetData, SoundExtensionStorage_e3de0::Capacity, SoundExtensionCount_e3de0, SoundExtensionCount_e3de0::AppendIndex, g_soundExtensions_20cc938: GUESS(low)
// SoundExtensionStorage_e3de0::capacity, SoundExtensionStorage_e3de0::heap, SoundExtensionStorage_e3de0::local, SoundExtensionCount_e3de0::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: SoundExtensionStorage_e3de0::GetData, from BSTSmallArrayHeapAllocator::GetData in the merged bscore/BSTArray.h; SoundExtensionArray_e3de0::Append, from the community BSTArray::push_back.
#pragma once

#include "../bsscaleform/BSScaleformManager_1174660.h"
#include "../unmapped/represented/BSTArrayReserve.h"

#include <cstddef>
#include <cstdint>

// Room for three identifiers in place, or a heap block once they no longer fit.
// The merged BSTSmallArrayHeapAllocator keeps only 0x10 bytes in place.
struct SoundExtensionStorage_e3de0
{
    std::uint32_t Capacity() const
    {
        return capacity & 0x7FFFFFFF;
    }

    void* GetData()
    {
        return capacity < 0 ? local : heap;
    }

    std::int32_t capacity;  // 00; the top bit is set while the elements are stored in place
    union
    {
        void*        heap;
        std::uint8_t local[0x24];
    };  // 08
};
static_assert(sizeof(SoundExtensionStorage_e3de0) == 0x30, "SoundExtensionStorage_e3de0 size");

// A resource identifier that is copied field by field; the merged BSResource::ID declares no assignment.
struct SoundExtensionID_e3de0 : public BSResource::ID
{
    explicit SoundExtensionID_e3de0(const char* a_extension) :
        BSResource::ID(a_extension)
    {}

    SoundExtensionID_e3de0& operator=(const SoundExtensionID_e3de0& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        unk08 = a_other.unk08;
        return *this;
    }
};
static_assert(sizeof(SoundExtensionID_e3de0) == 0xC, "SoundExtensionID_e3de0 size");

// The element count. The merged BSTArrayBase lacks the appending member.
struct SoundExtensionCount_e3de0
{
    // Makes room for one more element and returns its index, or -1 when there is no memory.
    std::uint32_t AppendIndex(const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce0a20, declared only

    std::uint32_t size;  // 00
};

// The array of the known extensions.
struct SoundExtensionArray_e3de0 : public SoundExtensionStorage_e3de0, public SoundExtensionCount_e3de0
{
    void Append(const SoundExtensionID_e3de0& a_id)
    {
        const std::uint32_t index = AppendIndex(array_reserve::BSTArrayAllocatorFunctor<SoundExtensionStorage_e3de0>(*this), Capacity(), sizeof(SoundExtensionID_e3de0));
        if (index != static_cast<std::uint32_t>(-1)) {
            static_cast<SoundExtensionID_e3de0*>(GetData())[index] = a_id;
        }
    }
};
static_assert(offsetof(SoundExtensionArray_e3de0, size) == 0x30, "SoundExtensionArray_e3de0::size offset");

// The array at 0x20cc938; the functions at 0xcdb780 and 0xcdbb60 go through it.
extern SoundExtensionArray_e3de0 g_soundExtensions_20cc938;

// The identifier of a sound file extension, added to the array when it is made.
class SoundExtension : public SoundExtensionID_e3de0
{
public:
    explicit SoundExtension(const char* a_extension) :
        SoundExtensionID_e3de0(a_extension)
    {
        g_soundExtensions_20cc938.Append(*this);
    }
};
static_assert(sizeof(SoundExtension) == 0xC, "SoundExtension size");
