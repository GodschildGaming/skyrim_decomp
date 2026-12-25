// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// hkMemoryRouter, hkMemoryRouter::heap: CRASHLOGGER_PDB(59818@2026.10.24); partial view, its Heap member with the shared allocator type
// hkMemoryRouter::unk00, g_hkMemoryRouterTlsSlot, g_zeroVector, g_identityTransform: GUESS(low)
// kActionMemoryContext, kPhantomMemoryContext, kShapeMemoryContext, kCinfoAlignment: GUESS(low)
// AllocateHavokObject, FreeHavokObject, SetIdentity, GetLane, GetHavokObject, NewCinfo, AttachHavokObject: GUESS(low)
// CinfoVector, CinfoVector::Set, CinfoVector::SetZero, CinfoRotation, CinfoTransform: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// CinfoVector::GetQuad, CinfoVector::x, CinfoVector::y, CinfoVector::z, CinfoVector::w, CinfoRotation::x, CinfoRotation::y, CinfoRotation::z, CinfoTransform::rotation, CinfoTransform::translation: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

#include "../bscore/AutoMemContext.h"
#include "bhkRigidBody_10568d0.h"
#include "hkMemoryAllocator_aaa830.h"

// The allocation contexts the wrapper classes switch to.
const std::uint32_t kActionMemoryContext = 0x31;
const std::uint32_t kPhantomMemoryContext = 0x34;
const std::uint32_t kShapeMemoryContext = 0x35;

// The alignment every settings record is allocated with.
const std::size_t kCinfoAlignment = 0x10;

// Havok's all-zero vector and identity transform; they stand in for the values of a missing Havok object.
extern const hkVector4   g_zeroVector;         // rva: 0x19ba670
extern const hkTransform g_identityTransform;  // rva: 0x325a850

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A partial view of hkMemoryRouter: only the heap allocator at 0x58 is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};
static_assert(offsetof(hkMemoryRouter, heap) == 0x58, "hkMemoryRouter heap offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // rva: 0x325a844

// Takes a Havok object's block from the thread's memory router and notes its size in the object.
inline void* AllocateHavokObject(std::size_t a_size)
{
    hkMemoryRouter*     router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    hkReferencedObject* object = static_cast<hkReferencedObject*>(router->heap->BlockAlloc(static_cast<int>(a_size)));
    object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
    return object;
}

// Gives the block of a Havok object back; the compiler calls it when a constructor throws.
inline void FreeHavokObject(void* a_object, std::size_t a_size)
{
    hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    router->heap->BlockFree(a_object, static_cast<int>(a_size));
}

// One lane of a Havok vector.
template <int kLane>
inline float GetLane(const hkVector4& a_vector)
{
    const __m128& quad = reinterpret_cast<const __m128&>(a_vector.quad);
    float         lane;
    _mm_store_ss(&lane, _mm_shuffle_ps(quad, quad, _MM_SHUFFLE(kLane, kLane, kLane, kLane)));  // the lane, moved to the lowest place
    return lane;
}

// A vector of a settings record; unlike Havok's own vector it is four separate floats.
struct CinfoVector
{
    CinfoVector() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}
    CinfoVector(float a_x, float a_y, float a_z, float a_w) : x(a_x), y(a_y), z(a_z), w(a_w) {}

    // The fourth float is stored first, as in the box settings' constructor.
    void Set(float a_x, float a_y, float a_z, float a_w)
    {
        w = a_w;
        x = a_x;
        y = a_y;
        z = a_z;
    }

    void SetZero()
    {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
        w = 0.0f;
    }

    CinfoVector& operator=(const hkVector4& a_vector)
    {
        x = GetLane<0>(a_vector);
        y = GetLane<1>(a_vector);
        z = GetLane<2>(a_vector);
        w = GetLane<3>(a_vector);
        return *this;
    }

    // The four floats as one SSE value, which is what a Havok vector is.
    __m128 GetQuad() const { return _mm_setr_ps(x, y, z, w); }

    operator hkVector4() const
    {
        hkVector4 vector;
        _mm_store_ps(vector.quad, GetQuad());  // Havok vectors are four-float SSE values
        return vector;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(CinfoVector) == 0x10, "CinfoVector size");

// Rotation rows as float vectors, the identity when built.
struct CinfoRotation
{
    // Every element starts at zero; the diagonal is set afterwards.
    CinfoRotation()
    {
        x.x = 1.0f;
        y.y = 1.0f;
        z.z = 1.0f;
    }

    CinfoVector x;  // 00
    CinfoVector y;  // 10
    CinfoVector z;  // 20
};

// A transform of a settings record, the identity when built.
struct CinfoTransform
{
    CinfoTransform& operator=(const hkTransform& a_transform)
    {
        rotation.x = reinterpret_cast<const hkVector4&>(a_transform.basis.x);
        rotation.y = reinterpret_cast<const hkVector4&>(a_transform.basis.y);
        rotation.z = reinterpret_cast<const hkVector4&>(a_transform.basis.z);
        translation = reinterpret_cast<const hkVector4&>(a_transform.origin);
        return *this;
    }

    operator hkTransform() const
    {
        hkTransform transform;
        transform.basis.x = rotation.x.GetQuad();
        transform.basis.y = rotation.y.GetQuad();
        transform.basis.z = rotation.z.GetQuad();
        transform.origin = translation.GetQuad();
        return transform;
    }

    CinfoRotation rotation;     // 00
    CinfoVector   translation;  // 30
};
static_assert(sizeof(CinfoTransform) == 0x40, "CinfoTransform size");

// The Havok object of a wrapper as its own class; null before it is built.
template <class HavokObject>
inline const HavokObject* GetHavokObject(const bhkRefObject& a_wrapper)
{
    return static_cast<const HavokObject*>(a_wrapper.referencedObject);
}

// Called on a transform before Havok gets it.
void Functionaa4160(hkTransform& a_transform);  // callee at 0xaa4160

// Makes a transform the identity.
inline void SetIdentity(hkTransform& a_transform)
{
    reinterpret_cast<hkMatrix3&>(a_transform.basis).SetIdentity();
    a_transform.origin = _mm_setzero_ps();  // Havok vectors are four-float SSE values
}

// Creates a settings record with its default values on the thread's scrap heap.
template <class Cinfo>
inline Cinfo* NewCinfo()
{
    void* storage = GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(sizeof(Cinfo), kCinfoAlignment);
    return new (storage) Cinfo;
}

// Hands a new Havok object to its wrapper, which then holds the only reference.
template <class HavokObject>
inline void AttachHavokObject(bhkRefObject& a_wrapper, HavokObject* a_object)
{
    a_wrapper.SetReferencedObject(a_object);
    a_object->removeReference();
}
