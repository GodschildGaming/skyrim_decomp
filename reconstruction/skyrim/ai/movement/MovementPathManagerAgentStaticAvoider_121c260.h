// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations directly and through the included headers; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPathManagerAgentStaticAvoider, MovementPathManagerAgentAvoidBox, IMovementQueryStaticAvoider, IMovementSetStaticAvoider: EXE_RTTI STANDIN; partial views, the interfaces declare only their destructors and leave out their own bases
// BSTSmallArrayHeapAllocator, BSTArrayBase, BSTSmallArray, capacity, local, heap, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the constructor and the unwinding need is declared
// BSTSmallArrayHeapAllocator::kLocal, unk04: GUESS(low)
// AvoidBoxQuery, AvoidBoxPoint, AvoidBoxResult: STANDIN GUESS(low); a target location followed by a point, and an index with the object it belongs to and a state word
// unk00, unk08, unk10, unk20, unk28, unk30, unk34, unk38, unk40, unk70, unk78, unkA8, unkB0, unkB4, unkB8, unk98, unkA0, lock, x, y, z: GUESS(low)
// Obj1250cd0: from unmapped/support/Obj1250cd0_1250cd0.h, labelled there
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the layout, with the first 16 bytes as three floats
// MovementAgent, MovementPathManagerAgent: from MovementPathManagerAgentLoadedAreaMonitor_12273f0.h, labelled there
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12273f0.h"
#include "unmapped/support/Obj1250cd0_1250cd0.h"

class IMovementQueryStaticAvoider
{
public:
    virtual ~IMovementQueryStaticAvoider();  // 00; callee at 0x121c450
};

class IMovementSetStaticAvoider
{
public:
    virtual ~IMovementSetStaticAvoider();  // 00; callee at 0x121c430
};

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t N>
struct BSTSmallArrayHeapAllocator
{
    static constexpr std::uint32_t kLocal = 0x80000000;  // set while the elements are stored inline

    // Starts with the inline storage.
    BSTSmallArrayHeapAllocator() :
        capacity(kLocal)
    {
    }

    std::uint32_t capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[N];
    };  // 08
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// An array that keeps its first Count elements inline.
template <class T, std::size_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
};
static_assert(sizeof(BSTSmallArray<void*, 5>) == 0x38, "BSTSmallArray size");

class MovementPathManagerAgentStaticAvoider :
    public MovementPathManagerAgent,     // 00
    public IMovementQueryStaticAvoider,  // 20
    public IMovementSetStaticAvoider     // 28
{
public:
    // Starts with every field clear and an empty small array.
    MovementPathManagerAgentStaticAvoider() :
        unk30(0),
        unk38(nullptr),
        unkA8(nullptr),
        unkB0(0),
        unkB4(0),
        unkB8(0)
    {
    }

    std::uint32_t           unk30;  // 30
    void*                   unk38;  // 38
    Obj1250cd0              unk40;  // 40
    BSTSmallArray<void*, 5> unk70;  // 70
    void*                   unkA8;  // A8
    std::uint32_t           unkB0;  // B0
    std::uint32_t           unkB4;  // B4
    std::uint32_t           unkB8;  // B8
};
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, unk30) == 0x30, "MovementPathManagerAgentStaticAvoider::unk30 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, unk38) == 0x38, "MovementPathManagerAgentStaticAvoider::unk38 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, unk40) == 0x40, "MovementPathManagerAgentStaticAvoider::unk40 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, unk70) == 0x70, "MovementPathManagerAgentStaticAvoider::unk70 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, unkA8) == 0xA8, "MovementPathManagerAgentStaticAvoider::unkA8 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, unkB0) == 0xB0, "MovementPathManagerAgentStaticAvoider::unkB0 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, unkB4) == 0xB4, "MovementPathManagerAgentStaticAvoider::unkB4 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, unkB8) == 0xB8, "MovementPathManagerAgentStaticAvoider::unkB8 offset");
static_assert(sizeof(MovementPathManagerAgentStaticAvoider) == 0xC0, "the allocation size the creator requests");

// A point that starts at the largest float value on every axis.
struct AvoidBoxPoint
{
    // Marks the point as not set.
    AvoidBoxPoint() :
        x(FLT_MAX),
        y(FLT_MAX),
        z(FLT_MAX)
    {
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct BSPathingLocation
{
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    float         location[3];       // 00
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
};
static_assert(offsetof(BSPathingLocation, navMeshInfo) == 0x10, "BSPathingLocation::navMeshInfo offset");
static_assert(offsetof(BSPathingLocation, navMeshInfoArray) == 0x18, "BSPathingLocation::navMeshInfoArray offset");
static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "BSPathingLocation::pathingCell offset");
static_assert(offsetof(BSPathingLocation, triangle) == 0x28, "BSPathingLocation::triangle offset");
static_assert(offsetof(BSPathingLocation, flags) == 0x2A, "BSPathingLocation::flags offset");
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct AvoidBoxQuery
{
    BSPathingLocation unk00;  // 00
    AvoidBoxPoint     unk30;  // 30
};
static_assert(offsetof(AvoidBoxQuery, unk30) == 0x30, "AvoidBoxQuery::unk30 offset");
static_assert(sizeof(AvoidBoxQuery) == 0x40, "AvoidBoxQuery size");

struct AvoidBoxResult
{
    // Starts with no index and no object.
    AvoidBoxResult() :
        unk00(-1),
        unk08(nullptr),
        unk10(0)
    {
    }
    ~AvoidBoxResult();  // callee at 0x1230280

    std::int32_t  unk00;  // 00
    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(AvoidBoxResult, unk08) == 0x8, "AvoidBoxResult::unk08 offset");
static_assert(offsetof(AvoidBoxResult, unk10) == 0x10, "AvoidBoxResult::unk10 offset");
static_assert(sizeof(AvoidBoxResult) == 0x18, "AvoidBoxResult size");

class MovementPathManagerAgentAvoidBox : public MovementPathManagerAgent
{
public:
    // Clears its own fields, except unkA8, which it leaves unset.
    MovementPathManagerAgentAvoidBox() :
        unk20(0),
        unk28(nullptr),
        unk30(0),
        unk34(0.0f),
        unk98(nullptr),
        unkA0(nullptr)
    {
    }

    std::uint32_t   unk20;  // 20
    void*           unk28;  // 28
    std::uint32_t   unk30;  // 30
    float           unk34;  // 34
    AvoidBoxQuery   unk38;  // 38
    AvoidBoxResult  unk78;  // 78
    BSReadWriteLock lock;   // 90
    void*           unk98;  // 98
    void*           unkA0;  // A0
    bool            unkA8;  // A8; the constructor leaves it unset
};
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk20) == 0x20, "MovementPathManagerAgentAvoidBox::unk20 offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk28) == 0x28, "MovementPathManagerAgentAvoidBox::unk28 offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk30) == 0x30, "MovementPathManagerAgentAvoidBox::unk30 offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk34) == 0x34, "MovementPathManagerAgentAvoidBox::unk34 offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk38) == 0x38, "MovementPathManagerAgentAvoidBox::unk38 offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk78) == 0x78, "MovementPathManagerAgentAvoidBox::unk78 offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, lock) == 0x90, "MovementPathManagerAgentAvoidBox::lock offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk98) == 0x98, "MovementPathManagerAgentAvoidBox::unk98 offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unkA0) == 0xA0, "MovementPathManagerAgentAvoidBox::unkA0 offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unkA8) == 0xA8, "MovementPathManagerAgentAvoidBox::unkA8 offset");
static_assert(sizeof(MovementPathManagerAgentAvoidBox) == 0xB0, "the allocation size the creator requests");
