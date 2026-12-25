// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations; sibling source cited below, through the merged header the pointer types come from).
// Code origin: original declarations from the pinned image listing; the reference types are copied from the merged header named below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/movement/actormover.cpp:794 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceTexture, texture, renderTarget, unk0C, filterMode, clampMode, isAcquired: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: NiRefObject and NiPointer, from reconstruction/bsshader/BSLightingShaderMaterialLandscape_1527270.h; the shared NiPointer.h reads the incoming pointer first, the compared assignment reads its own first.
// NiRefObject, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::DeleteThis, NiRefObject::_refCount, NiPointer, NiPointer::_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSourceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only its reference-counted base is declared
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An intrusively reference-counted engine object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Atomic increment maintains shared reference count.
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // Atomic decrement releases shared reference count and deletes on last reference.
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: required by MSVC interlocked reference-count intrinsics on shared objects.
    volatile long _refCount;  // 08
};

class NiSourceTexture : public NiRefObject
{
};

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr != nullptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* const old = _ptr;
            if (a_ptr != nullptr) {
                a_ptr->IncRefCount();
            }
            _ptr = a_ptr;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* const old = _ptr;
            T* const incoming = a_rhs._ptr;
            if (incoming != nullptr) {
                incoming->IncRefCount();
            }
            _ptr = incoming;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};
static_assert(sizeof(NiPointer<NiSourceTexture>) == 0x8, "NiPointer size");

// A texture an image-space effect reads from, with the way it is sampled.
struct ImageSpaceTexture
{
    ~ImageSpaceTexture();                                         // compared: 0x1554ed0
    ImageSpaceTexture& operator=(const ImageSpaceTexture& a_rhs);  // compared: 0x15552e0

    NiPointer<NiSourceTexture> texture;  // 00
    std::uint32_t renderTarget;          // 08
    std::uint32_t unk0C;                 // 0C
    std::uint32_t filterMode;            // 10
    std::uint32_t clampMode;             // 14
    bool isAcquired;                     // 18
};
static_assert(sizeof(ImageSpaceTexture) == 0x20, "ImageSpaceTexture size");
