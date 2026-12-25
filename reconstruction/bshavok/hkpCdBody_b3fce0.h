// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; locations in the FO3, FNV and FO4 siblings, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; the small helpers named under "Adapted bodies" are adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator, hkBaseObject, hkReferencedObject, hkpShape, hkpShapeContainer, hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, hkpCdPointCollector, hkpCdBodyPairCollector, hkpCollisionFilter, hkStatisticsCollector: EXE_RTTI STANDIN; only what these functions need is declared
// hkVector4::quad, hkTransform::rotation, hkTransform::translation, hkAabb::min, hkAabb::max, hkContactPoint::position, hkContactPoint::separatingNormal, hkMemoryAllocator::BlockAlloc, hkMemoryAllocator::BlockFree, hkMemoryAllocator::BufAlloc, hkMemoryAllocator::BufFree, hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags, hkReferencedObject::AddReference, hkReferencedObject::RemoveReference, hkReferencedObject::CalcContentStatistics, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount, hkpShape::userData, hkpShape::type, hkpCdBody::shape, hkpCdBody::shapeKey, hkpCdBody::motion, hkpCdBody::parent, hkpCollidable::ownerOffset, hkpCdPoint, hkpCdPoint::contact, hkpCdPoint::cdBodyB, hkpRootCdPoint::contact, hkpShapeContainer::GetNumChildShapes, hkpShapeContainer::GetFirstKey, hkpShapeContainer::GetNextKey, hkpShapeContainer::GetCollisionFilterInfo, hkpCollidableCollidableFilter::IsCollisionEnabled, hkpCdPointCollector::AddCdPoint, hkpCdPointCollector::earlyOutDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4, hkTransform, hkAabb, hkContactPoint, hkArray, hkpCdBody, hkpCollidable, hkpRootCdPoint, hkpCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkpCdPoint::unweldedNormal, hkpCdPoint::cdBodyA: CRASHLOGGER_PDB(59818@2026.10.24)
// unk30, ReserveArray, SetArraySize, ReserveExactly, hkHalf, halfBits, IsOk, TransformPosition, RotateDirection, g_containerHeapAllocator, g_containerTempAllocator, unk00, heap, debug, solver, g_memoryRouterTlsSlot, GetMemoryRouter, ReserveOneMore, ExpandOne, PushBack, Begin, End, GetRoot, unk21, type, unk29, collisionFilterInfo, hkpRootCdBody, rootCollidable, rootBodyA, rootBodyB, hkpRootCdBodyPair, hkpShapeRayCastInput, IsMemberCollisionEnabled, IsChildCollisionEnabled, IsRayCollisionEnabled, AddCdBodyPair, earlyOut: GUESS(low); offsets and sizes are from the listing
// hkMemoryRouter, hkClass: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: the hkVector4 constructor and operator= are similar to CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp (MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/collide/tree/aabbtree/queryutils/hkaabbtreequeryutils.cpp:702 resembles hkVector4::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/collide/tree/aabbtree/queryutils/hkaabbtreequeryutils.cpp:937 resembles hkVector4::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/animation/animation/animation/splinecompressed/hkasplinecompressedanimationctor_gs_ehsc_nogs_noehsc_variant.cpp:235 resembles hkVector4::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:14123 resembles GetMemoryRouter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2_2.cpp:2115 resembles GetMemoryRouter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 resembles hkReferencedObject::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The bodies, contact points and filters that the collision callbacks of the physics library pass around.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkBool.h"

// Four floats in one register.
struct hkVector4
{
    hkVector4() {}
    hkVector4(const hkVector4& a_rhs) : quad(a_rhs.quad) {}
    hkVector4& operator=(const hkVector4& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    float&       operator()(int a_index) { return reinterpret_cast<float*>(&quad)[a_index]; }
    const float& operator()(int a_index) const { return reinterpret_cast<const float*>(&quad)[a_index]; }

    __m128 quad;  // 00
};

// The upper half of a float.
struct hkHalf
{
    // Back to a full float.
    operator float() const
    {
        union
        {
            std::int32_t bits;
            float        value;
        } full;
        full.bits = halfBits << 16;
        return full.value;
    }

    std::int16_t halfBits;  // 00
};

// Three axes and a position.
struct hkTransform
{
    // Whether the axes are unit length and at right angles, within a tolerance.
    hkBool IsOk(float a_tolerance) const;  // callee at 0xaa4010

    // A point given in the local space.
    __m128 TransformPosition(const __m128& a_point) const
    {
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(a_point, a_point, 0x55), rotation[1].quad);  // the second coordinate times its axis
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(a_point, a_point, 0x00), rotation[0].quad);  // the first coordinate times its axis
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(a_point, a_point, 0xAA), rotation[2].quad);  // the third coordinate times its axis
        return _mm_add_ps(_mm_add_ps(y, x), _mm_add_ps(z, translation.quad));  // adds all lanes at once
    }

    // A direction given in the local space.
    __m128 RotateDirection(const __m128& a_direction) const
    {
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, 0x55), rotation[1].quad);  // the second coordinate times its axis
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, 0x00), rotation[0].quad);  // the first coordinate times its axis
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, 0xAA), rotation[2].quad);  // the third coordinate times its axis
        return _mm_add_ps(_mm_add_ps(y, x), z);  // adds all lanes at once
    }

    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};

struct hkAabb
{
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
    virtual void  BlockFree(void* a_block, std::int32_t a_numBytes);
    virtual void* BufAlloc(std::int32_t& a_numBytes);
    virtual void  BufFree(void* a_buffer, std::int32_t a_numBytes);
};

extern hkMemoryAllocator g_containerHeapAllocator;
extern hkMemoryAllocator g_containerTempAllocator;

// The allocators of one thread.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
    hkMemoryAllocator* debug;        // 60
    hkMemoryAllocator* solver;       // 68
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern std::uint32_t g_memoryRouterTlsSlot;

// The allocators of the calling thread.
inline hkMemoryRouter& GetMemoryRouter()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot));
}

void ReserveOneMore(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_elementSize);  // callee at 0xaa3780

// The top bits of the capacity hold flags.
template <class T>
struct hkArray
{
    // Adds an element and leaves its content to the caller.
    T& ExpandOne(hkMemoryAllocator& a_allocator)
    {
        if (_size == (_capacityAndFlags & 0x3FFFFFFF)) {
            ReserveOneMore(a_allocator, this, sizeof(T));
        }
        return _data[_size++];
    }

    // Adds a copy of an element at the end.
    void PushBack(hkMemoryAllocator& a_allocator, const T& a_element)
    {
        if (_size == (_capacityAndFlags & 0x3FFFFFFF)) {
            ReserveOneMore(a_allocator, this, sizeof(T));
        }
        _data[_size] = a_element;
        _size++;
    }

    T*       Begin() { return _data; }
    T*       End() { return _data + _size; }
    const T* Begin() const { return _data; }
    const T* End() const { return _data + _size; }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

void ReserveArray(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_capacity, std::int32_t a_elementSize);  // callee at 0xaa36f0

// Sets the count, after making room when needed.
template <class T>
inline void SetArraySize(hkArray<T>& a_array, std::int32_t a_size)
{
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, a_size < doubled ? doubled : a_size, sizeof(T));
    }
    a_array._size = a_size;
}

// Makes room for exactly this many.
template <class T>
inline void ReserveExactly(hkArray<T>& a_array, std::int32_t a_capacity)
{
    if ((a_array._capacityAndFlags & 0x3FFFFFFF) < a_capacity) {
        ReserveArray(g_containerHeapAllocator, &a_array, a_capacity, sizeof(T));
    }
}

class hkClass;
class hkStatisticsCollector;

class hkBaseObject
{
public:
    virtual ~hkBaseObject();
};

class hkReferencedObject : public hkBaseObject
{
public:
    // A new object has one owner.
    hkReferencedObject() :
        memSizeAndFlags(0xFFFF),
        referenceCount(1)
    {}
    // A copy starts with one owner of its own.
    hkReferencedObject(const hkReferencedObject&) :
        memSizeAndFlags(0xFFFF),
        referenceCount(1)
    {}

    // NOTE: original quirk, the size of the block is stored first and the constructor then overwrites it.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkReferencedObject*>(GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }
    static void operator delete(void* a_object);

    void AddReference() const;     // callee at 0xaa26b0
    void RemoveReference() const;  // callee at 0xaa2770
    // A virtual function of the class; declared plainly because it is only called directly here.
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // callee at 0xaa2c40

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

class hkpShape : public hkReferencedObject
{
public:
    hkpShape() {}
    // A shape of one kind, without user data.
    explicit hkpShape(std::int32_t a_type) :
        userData(0),
        type(a_type)
    {}

    std::uint64_t userData;  // 10
    std::int32_t  type;      // 18
};

// A shape in the world, or a child of one: the parent chain ends at the body that is in the world.
class hkpCdBody
{
public:
    // The outermost body.
    const hkpCdBody* GetRoot() const
    {
        const hkpCdBody* body = this;
        while (body->parent) {
            body = body->parent;
        }
        return body;
    }

    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};

class hkpCollidable : public hkpCdBody
{
public:
    std::int8_t   ownerOffset;          // 20
    std::uint8_t  unk21[0x7];           // 21
    std::int8_t   type;                 // 28
    std::uint8_t  unk29[0x3];           // 29
    std::uint32_t collisionFilterInfo;  // 2C
};

// The outermost body, with the key of the shape that was hit.
struct hkpRootCdBody
{
    const hkpCdBody* rootCollidable;  // 00
    std::uint32_t    shapeKey;        // 08
};

struct hkpCdPoint
{
    hkContactPoint   contact;         // 00
    hkVector4        unweldedNormal;  // 20
    const hkpCdBody* cdBodyA;         // 30
    const hkpCdBody* cdBodyB;         // 38
};

struct hkpRootCdPoint
{
    hkContactPoint contact;    // 00
    hkpRootCdBody  rootBodyA;  // 20
    hkpRootCdBody  rootBodyB;  // 30
};

struct hkpRootCdBodyPair
{
    hkpRootCdBody rootBodyA;  // 00
    hkpRootCdBody rootBodyB;  // 10
};

struct hkpCollisionInput;
struct hkpShapeRayCastInput;

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();
    virtual std::int32_t  GetNumChildShapes() const;
    virtual std::uint32_t GetFirstKey() const;
    virtual std::uint32_t GetNextKey(std::uint32_t a_key) const;
    virtual std::uint32_t GetCollisionFilterInfo(std::uint32_t a_key) const;
};

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();
    virtual hkBool IsCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const = 0;
};

class hkpShapeCollectionFilter
{
public:
    // Two shapes, one from each collection.
    virtual hkBool IsMemberCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
        const hkpShapeContainer& a_containerA, const hkpShapeContainer& a_containerB, std::uint32_t a_keyA, std::uint32_t a_keyB) const = 0;
    // A shape and a member of a collection.
    virtual hkBool IsChildCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_body, const hkpCdBody& a_collectionBody,
        const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;
};

class hkpRayShapeCollectionFilter
{
public:
    virtual hkBool IsRayCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape,
        const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter();
};

class hkpCollisionFilter :
    public hkReferencedObject,
    public hkpCollidableCollidableFilter,
    public hkpShapeCollectionFilter,
    public hkpRayShapeCollectionFilter,
    public hkpRayCollidableFilter
{
public:
    std::uint8_t unk30[0x18];  // 30
};

class hkpCdPointCollector
{
public:
    virtual ~hkpCdPointCollector();
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;

    float earlyOutDistance;  // 08
};

class hkpCdBodyPairCollector
{
public:
    virtual ~hkpCdBodyPairCollector();
    virtual void AddCdBodyPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) = 0;

    hkBool earlyOut;  // 08
};
