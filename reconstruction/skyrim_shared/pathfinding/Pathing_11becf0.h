// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// BSPathingRequest: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// PathingRequest: STANDIN EXE_RTTI; partial view, its base as in the solved unit skyrim/ai/combat/CombatPathingRequest_8e4ff0.h; that the argument is one follows from the owner of ReadSettings in PathingRequest_11cbea0.h
// BSPathingRequest::radius: CRASHLOGGER_PDB(59818@2026.10.24); the radius member of BSPathingActorAttributes, folded in here
// IPathSmootherRayCast, ITrianglePathSplitter, TrianglePathWaterAndLedgeSplitter, PathSmootherRayCastUsePreferredTris: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScrapArrayAllocator, BSTArrayBase, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: STANDIN GUESS(low); CommonLibSSE-NG has the name as an alias of its BSTArray
// _allocator, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Function11becf0, Function11bf0c0, Member1241940, ElementUnk28, ElementUnk48, Element11bf0c0, TrianglePathWaterAndLedgeSplitter::request, TrianglePathWaterAndLedgeSplitter::radius, unk00, unk14, unk28, unk48, a_request, a_arg2, a_rayCast, a_splitter, a_arg5, a_arg6, a_array, a_arg8, a_arg9: GUESS(low)
// PathRequestSettings, requestID, exceedsThreshold, option5, option4, ReadSettings, a_output, a_src, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap;

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
};

// A scratch array whose elements need no destructor of their own.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty.
    BSScrapArray() {}

    // Gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }
};

struct PathRequestSettings;

// Partial view: only the radius is read here.
class BSPathingRequest
{
public:
    std::uint8_t unk00[0xC0];  // 00
    float        radius;       // C0
};
static_assert(offsetof(BSPathingRequest, radius) == 0xC0, "BSPathingRequest::radius offset");

// Partial view of the class in PathingRequest_11cbea0.h, which owns ReadSettings.
class PathingRequest : public BSPathingRequest
{
public:
    void ReadSettings(PathRequestSettings& a_output) const;  // callee at 0x11cbfd0
};

struct PathRequestSettings
{
    std::uint32_t requestID;         // 00
    bool          exceedsThreshold;  // 04
    bool          option5;           // 05
    bool          option4;           // 06
};
static_assert(sizeof(PathRequestSettings) == 0x8, "PathRequestSettings size");

class IPathSmootherRayCast
{
public:
    virtual ~IPathSmootherRayCast();
};

// guess: derives from the interface above, going by the two names and by its use as the ray cast argument.
class PathSmootherRayCastUsePreferredTris : public IPathSmootherRayCast
{
public:
    explicit PathSmootherRayCastUsePreferredTris(const PathRequestSettings& a_src);  // callee at 0x120aa80
    ~PathSmootherRayCastUsePreferredTris() override;                                 // callee at 0x120aaa0

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(PathSmootherRayCastUsePreferredTris) == 0x10, "PathSmootherRayCastUsePreferredTris size");

// Part of the splitter whose constructor is out of line; its size is the gap it fills.
class Member1241940
{
public:
    Member1241940();  // callee at 0x1241940

    std::uint32_t unk00[5];  // 00
};

// Element types of the arrays are not known.
struct ElementUnk28;
struct ElementUnk48;
struct Element11bf0c0;

// guess: the base of the splitter below, going by the two names and by the unwind data the pair needs.
class ITrianglePathSplitter
{
public:
    virtual ~ITrianglePathSplitter() {}
};

class TrianglePathWaterAndLedgeSplitter : public ITrianglePathSplitter
{
public:
    // Remembers the request and its radius; the arrays start out empty.
    explicit TrianglePathWaterAndLedgeSplitter(const BSPathingRequest* a_request) :
        request(a_request), radius(a_request->radius)
    {
    }

    ~TrianglePathWaterAndLedgeSplitter() override;  // callee at 0x11c0890

    const BSPathingRequest*    request;  // 08
    float                      radius;   // 10
    Member1241940              unk14;    // 14
    BSScrapArray<ElementUnk28> unk28;    // 28
    BSScrapArray<ElementUnk48> unk48;    // 48
};
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, unk28) == 0x28, "TrianglePathWaterAndLedgeSplitter::unk28 offset");
static_assert(sizeof(TrianglePathWaterAndLedgeSplitter) == 0x68, "TrianglePathWaterAndLedgeSplitter size");

class Pathing
{
public:
    bool Function11bf0c0(const BSPathingRequest* a_request, void* a_arg2, IPathSmootherRayCast* a_rayCast,
        TrianglePathWaterAndLedgeSplitter* a_splitter, void* a_arg5, void* a_arg6,
        BSScrapArray<Element11bf0c0>* a_array, void* a_arg8, void* a_arg9);
    bool Function11becf0(const PathingRequest* a_request, void* a_arg2, void* a_arg5, void* a_arg6, void* a_arg8,
        void* a_arg9);  // compared: 0x11becf0
};
