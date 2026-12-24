// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; a member name from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_d_f4.cpp:482 resembles BSPathingRequest::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_9_o2.cpp:732 resembles BSPathingRequest::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412e0000_9_o2.cpp:342 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_e_f4.cpp:121 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:70 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_a_f4.cpp:223 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d25480.cpp:23 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d25480.cpp:27 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140890000_f_f4.cpp:74 resembles NiPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_6_o2.cpp:59 resembles NiPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141270000_0_f4_mbstarrayheap.cpp:290 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_c_f4.cpp:40 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_o2.cpp:225 resembles ObjectRefHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSSaveGameBuffer, BGSLoadGameBuffer, CombatNavmeshSearch, BSTSmartPointerIntrusiveRefCount, BSPathingRequest, NiRefObject, CombatObject, BSNavmesh, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, CombatPathingRequest, CombatPathingSearchPolicy, CombatPathingSearchPolicyStandard: EXE_RTTI
// CombatPathingGoalPolicy: EXE_RTTI
// Acquire, Release, get, SaveGame, LoadGame, NiPoint3, SqrLength, Length, x, y, z, DeleteThis, GetObjectType, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _ptr, BSCRC32, BSTScatterTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// navMesh, triIndex, SaveDataEndian, LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// NavmeshTriangleHandle, ObjectRefHandle, BSTHashTable: GUESS(low) STANDIN
// BSTSmartPointer: EXE_RTTI STANDIN; for the one in bscore/BSTSmartPointer.h
// ptr, GetTypeId, CopyTo, InitSearch, IncRefCount, DecRefCount, refCount, GetSquaredDistance, GetDistance, IsWithin, g_invalidPosition, GetID, position, edge: GUESS(low)
// GenerateCRC, handle, SaveObject, SaveHandle, SaveValue, LoadObject, LoadHandle, LoadValue, Init, GetCost, GetNodeID, pathingRequest, GoalTest, kNo: GUESS(low)
// kGoal, kFallback, Finish, BSTHashTableTraits, Slot*, unk*: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPoint3::operator-, SqrLength and Length as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT), and BSTSmartPointerIntrusiveRefCount::Acquire and Release to include/RE/B/BSTSmartPointer.h (MIT); those bodies were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:71 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:15186 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSScrapArrayAllocator.h"

class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class CombatNavmeshSearch;

// How a BSTSmartPointer counts: the object carries the count.
class BSTSmartPointerIntrusiveRefCount
{
public:
    // Takes one count.
    template <class T>
    static void Acquire(T* a_object)
    {
        a_object->IncRefCount();
    }

    // Gives one count back.
    template <class T>
    static void Release(T* a_object)
    {
        if (a_object->DecRefCount() == 0) {
            delete a_object;
        }
    }
};

// Holds one count of an object. The type names in the image show the counting policy as a second argument, which bscore/BSTSmartPointer.h leaves out.
template <class T, class REFCOUNT = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer : public REFCOUNT
{
public:
    BSTSmartPointer() : ptr(nullptr) {}

    // Takes one count of the object.
    BSTSmartPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            REFCOUNT::Acquire(ptr);
        }
    }

    // The image tests the pointer it was given, not the one it stored.
    BSTSmartPointer(const BSTSmartPointer& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            REFCOUNT::Acquire(a_other.ptr);
        }
    }

    // Takes over from a pointer to a derived class.
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U, REFCOUNT>& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            REFCOUNT::Acquire(ptr);
        }
    }

    ~BSTSmartPointer()
    {
        if (T* object = ptr) {
            REFCOUNT::Release(object);
        }
    }

    BSTSmartPointer& operator=(T* a_object)
    {
        T* old = ptr;
        if (a_object != old) {
            if (a_object) {
                REFCOUNT::Acquire(a_object);
            }
            ptr = a_object;
            if (old) {
                REFCOUNT::Release(old);
            }
        }
        return *this;
    }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_other) { return *this = a_other.ptr; }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// A request for a path.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();                             // 00
    virtual std::uint32_t GetTypeId();                       // 01
    virtual void CopyTo(BSPathingRequest* a_other);          // 02
    virtual void Slot03();                                   // 03
    virtual void Slot04();                                   // 04
    virtual void Slot05();                                   // 05
    virtual void Slot06();                                   // 06
    virtual bool InitSearch(CombatNavmeshSearch* a_search);  // 07
    virtual bool Slot08(CombatNavmeshSearch* a_search);      // 08
    virtual bool Slot09(CombatNavmeshSearch* a_search);      // 09
    virtual void Slot10();                                   // 10
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);      // 11
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer);      // 12

    // Threads share the object, so its count changes atomically.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // Threads share the object, so its count changes atomically.
    long DecRefCount() { return _InterlockedDecrement(&refCount); }

    // volatile: the count is changed with interlocked operations, which take a volatile long
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// A point. The image copies it one coordinate at a time, so it has its own copy members.
class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    NiPoint3 operator-(const NiPoint3& a_other) const { return NiPoint3(x - a_other.x, y - a_other.y, z - a_other.z); }

    float SqrLength() const { return x * x + y * y + z * z; }

    float Length() const { return sqrtf(x * x + y * y + z * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The length squared of the way from one point to another.
inline float GetSquaredDistance(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return (a_left - a_right).SqrLength();
}

// The length of the way from one point to another.
inline float GetDistance(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return (a_left - a_right).Length();
}

// Whether two points are no further apart than a radius.
inline bool IsWithin(const NiPoint3& a_left, const NiPoint3& a_right, float a_radius)
{
    return GetSquaredDistance(a_left, a_right) <= a_radius * a_radius;
}

// Compares every coordinate.
inline bool operator==(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return a_left.x == a_right.x && a_left.y == a_right.y && a_left.z == a_right.z;
}

// Compares every coordinate.
inline bool operator!=(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return !(a_left == a_right);
}

// The point that stands for "no position".
extern NiPoint3 g_invalidPosition;  // 0x331c458

// A counted object whose second virtual member frees it.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // volatile: the count is changed with interlocked operations, which take a volatile long
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// The base of the combat AI's objects.
class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;            // 02
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);   // 03
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer);   // 04
};

// Holds one count of a NiRefObject.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    // RULE-EXCEPTION: R17, the image stores the pointer before the count is taken and again after it; no other spelling tried gives both.
    NiPointer(const NiPointer& a_other) : _ptr(a_other._ptr) { _ptr = Acquire(a_other._ptr); }

    ~NiPointer() { Release(_ptr); }

    NiPointer& operator=(const NiPointer& a_other)
    {
        T* old = _ptr;
        if (old != a_other._ptr) {
            _ptr = Acquire(a_other._ptr);
            Release(old);
        }
        return *this;
    }

    NiPointer& operator=(T* a_object)
    {
        T* old = _ptr;
        if (old != a_object) {
            _ptr = Acquire(a_object);
            Release(old);
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00

private:
    // Takes one count.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            // the count is shared between threads
            _InterlockedIncrement(&a_object->refCount);
        }
        return a_object;
    }

    // Gives one count back.
    static void Release(T* a_object)
    {
        if (a_object) {
            // the count is shared between threads; the last owner frees the object
            const long count = _InterlockedDecrement(&a_object->refCount);
            if (count == 0) {
                a_object->DeleteThis();
            }
        }
    }
};

// A loaded navigation mesh.
class BSNavmesh
{
public:
    virtual ~BSNavmesh();                 // 00
    virtual std::uint32_t GetID() const;  // 01
};

// One triangle of a navigation mesh. The image copies its two members one at a time, so it has its own copy members.
struct NavmeshTriangleHandle
{
    NavmeshTriangleHandle() {}
    NavmeshTriangleHandle(const NavmeshTriangleHandle& a_other) : navMesh(a_other.navMesh), triIndex(a_other.triIndex) {}

    NavmeshTriangleHandle& operator=(const NavmeshTriangleHandle& a_other)
    {
        navMesh = a_other.navMesh;
        triIndex = a_other.triIndex;
        return *this;
    }

    bool operator==(const NavmeshTriangleHandle& a_other) const { return navMesh == a_other.navMesh && triIndex == a_other.triIndex; }

    // The triangle's number among those of every loaded mesh.
    std::uint32_t GetID() const { return navMesh->GetID() << 16 | triIndex; }

    BSNavmesh* navMesh;      // 00
    std::uint16_t triIndex;  // 08
};

// A point on a triangle.
struct BSFastNavmeshTriLocation : public NavmeshTriangleHandle
{
    NiPoint3 position;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");
static_assert(offsetof(BSFastNavmeshTriLocation, position) == 0x10, "position offset");

// One edge of a triangle.
struct BSFastNavmeshEdgeHandle : public NavmeshTriangleHandle
{
    std::uint32_t edge;  // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// The checksum a policy class is told apart by.
class BSCRC32
{
public:
    static void GenerateCRC(unsigned int& a_crc, const char* a_text, unsigned int a_seed);  // callee at 0xce2240
};

class CombatPathingRequest;

// Names a loaded reference without holding it. The image passes it by address where it is passed by value, so it has its own copy member.
class ObjectRefHandle
{
public:
    ObjectRefHandle(const ObjectRefHandle& a_other) : handle(a_other.handle) {}
    ObjectRefHandle& operator=(const ObjectRefHandle& a_other)
    {
        handle = a_other.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

// The save game's writer, as far as the combat paths use it.
class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00

    void SaveObject(CombatObject* a_object);                           // callee at 0x854fa0
    void SaveHandle(ObjectRefHandle a_handle, std::uint32_t a_flags);  // callee at 0x442be0

    // Writes a point in the save's byte order.
    void SaveValue(const NiPoint3& a_value) { SaveDataEndian(&a_value, sizeof(NiPoint3), sizeof(float), 0); }
    void SaveValue(const float& a_value) { SaveDataEndian(&a_value, sizeof(float), sizeof(float), 0); }
};

// The save game's reader, as far as the combat paths use it.
class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70

    CombatObject* LoadObject();                  // callee at 0x855090
    void LoadHandle(ObjectRefHandle& a_handle);  // callee at 0x442b40

    // Reads a point in the save's byte order.
    void LoadValue(NiPoint3& a_value) { LoadDataEndian(&a_value, sizeof(NiPoint3), sizeof(float)); }
    void LoadValue(float& a_value) { LoadDataEndian(&a_value, sizeof(float), sizeof(float)); }
};

// The empty base of the search policies.
class CombatPathingSearchPolicy
{
};

// What a search costs on the way.
class CombatPathingSearchPolicyStandard : public CombatPathingSearchPolicy
{
public:
    // The image sets every member but unk0A.
    CombatPathingSearchPolicyStandard() : pathingRequest(nullptr), unk08(false), unk09(false), unk0B(false) {}

    static unsigned int GetClassType();  // callee at 0x861130

    void Init(CombatNavmeshSearch* a_search);                                                           // callee at 0x8e4420
    float GetCost(const BSFastNavmeshTriLocation& a_from, const BSFastNavmeshTriLocation& a_to) const;  // callee at 0x8e3fc0
    void SaveGame(BGSSaveGameBuffer* a_buffer);                                                         // callee at 0x8e44b0
    void LoadGame(BGSLoadGameBuffer* a_buffer);                                                         // callee at 0x8e45b0

    // The number a search gives the node at a location.
    std::uint32_t GetNodeID(const BSFastNavmeshTriLocation& a_location) const { return a_location.GetID(); }

    CombatPathingRequest* pathingRequest;  // 00
    bool unk08;                            // 08
    bool unk09;                            // 09
    bool unk0A;                            // 0A
    bool unk0B;                            // 0B
};
static_assert(sizeof(CombatPathingSearchPolicyStandard) == 0x10, "CombatPathingSearchPolicyStandard size");

// What a goal policy says about a location.
enum class GoalTest
{
    kNo = 0,
    kGoal = 1,
    kFallback = 2  // good enough when the search finds no goal
};

// The base of the goal policies.
class CombatPathingGoalPolicy
{
public:
    // Nothing to do unless a policy says otherwise.
    void Init(CombatNavmeshSearch*) {}
    void Finish() {}
    void SaveGame(BGSSaveGameBuffer*) {}
    void LoadGame(BGSLoadGameBuffer*) {}
};

// The empty base of the table.
class BSTHashTableTraits
{
};

// A hash table; the policies here only copy it.
class BSTScatterTable : public BSTHashTableTraits
{
public:
    BSTScatterTable(const BSTScatterTable& a_other);  // callee at 0x8919f0
    BSTScatterTable& operator=(const BSTScatterTable& a_other);
    ~BSTScatterTable();

    std::uint64_t unk00[6];  // 00
};

// The table under the name its users see.
class BSTHashTable : public BSTScatterTable
{
};
