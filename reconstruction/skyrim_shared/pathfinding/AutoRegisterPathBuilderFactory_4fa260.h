// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; GPL-3.0 CommonLibSSE fork declarations; through BSTSmartPointer.h, CommonLibSSE-NG declarations).
// Code origin: original; the bodies are written from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IPathBuilderFactoryBase, AutoRegisterPathBuilderFactory: EXE_RTTI STANDIN; the merged AutoRegisterPathBuilderFactory.h, which many units include, gives slot 01 no parameters and derives the builder from the factory base, while the image's records make the builder a second base
// BSPathingRequest, PathingRequest, PathingRequestStopMoving, PathingRequestRotate, PathingRequestClosePoint, PathingRequestFlee, PathingRequestLOS, PathBuilderFlee, PathBuilderFlee::PathBuilderFleePath, PathBuilderLOS, PathBuilderLOS::PathBuilderLOSPath, PathBuilderClosePointPath, PathBuilderStopMovingPath, PathBuilderRotatePath, PathBuilderPathingRequest, IPathBuilder, BSPathBuilder: EXE_RTTI STANDIN; only what the factories use is declared
// BSPathingRequest::GetType, BSPathingRequest::start: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0)
// BSPathingSolution, BSPathingSolution::virtualPathingNodes, BSPathingSolution::firstLoadedVirtualNodeIndex, BSPathingSolution::lastLoadedVirtualNodeIndex, BSPathingSolution::currentPathingNodes, BSPathingSolution::bIncompletePath, BSPathingSolution::bRequestGoalUnused, BSVirtualPathingNode, BSPathingNode, BSPathingSolution::SetLoadedVirtualNodeIndices, BSPathBuilder::Build, BSPathBuilder::request, BSPathBuilder::solution, BSPathBuilder::threadScrap, BSPathBuilder::flag20, BSPathBuilder::~BSPathBuilder: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::capacity, BSTSmallArrayHeapAllocator::heap, BSTSmallArrayHeapAllocator::local: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingPointer, PathingPointer::PathingPointer, BSPathingRequest::StaticType, BSPathingRequest::~BSPathingRequest, PathingRequest::StaticType, PathingRequestStopMoving::StaticType, PathingRequestRotate::StaticType, PathingRequestClosePoint::StaticType, PathingRequestFlee::StaticType, PathingRequestLOS::StaticType, BSPathingSolution::~BSPathingSolution, BSPathingSolution::Function4f3a10, BSPathingSolution::Function4f9830, BSTSmallArrayHeapAllocator::kStoredInline, BSTSmallArrayHeapAllocator::unk04, IPathBuilderFactoryBase::~IPathBuilderFactoryBase, IPathBuilderFactoryBase::Slot01, AutoRegisterPathBuilderFactory::Slot01, Request, Builder: GUESS(low)
// PathBuilderFlee::PathBuilderFleePath::Build, PathBuilderLOS::PathBuilderLOSPath::Build, PathBuilderClosePointPath::Build, BuildStandingPath4f9e90, PathBuilderStopMovingPath::Build, PathBuilderRotatePath::Build, PathBuilderPathingRequest::Build, IPathBuilder::~IPathBuilder: GUESS(low); the builders' Build is named after BSPathBuilder::Build
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_73c7e0.h"
#include "../../bscore/BSTSmartPointer.h"
#include "BSPathingStart.h"

class BSPathingNode;
class BSVirtualPathingNode;
class ScrapHeap;

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::uint32_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    static constexpr std::uint32_t kStoredInline = 0x80000000;

    std::uint32_t capacity;  // 00; the top bit is set while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// A counted pointer that can be made from a plain one and copied, which the shared BSTSmartPointer cannot.
template <class T>
class PathingPointer : public BSTSmartPointer<T>
{
public:
    // Counts one more holder.
    explicit PathingPointer(T* a_object)
    {
        this->ptr = a_object;
        if (a_object) {
            // the count is shared across threads
            _InterlockedIncrement(&a_object->refCount);
        }
    }

    PathingPointer(const PathingPointer& a_other) : PathingPointer(a_other.ptr) {}

    // From a pointer to a derived class.
    template <class U>
    PathingPointer(const PathingPointer<U>& a_other) : PathingPointer(a_other.ptr)
    {}
};

// What a path builder is asked for. Requests are shared by count and know their type by the hash of its name.
// Slots 02 to 06 and the members after the start are left out: nothing here uses them.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    // The hash of this type's name. Each request type has its own function for it.
    static std::uint32_t StaticType();  // callee at 0x11cbad0

    virtual ~BSPathingRequest();              // 00
    virtual std::uint32_t GetType() const;    // 01

    BSPathingStart start;  // 10
};
static_assert(offsetof(BSPathingRequest, start) == 0x10, "the start of the path follows the count");

// The common request of the game. The overrides of this class and of the ones below are left out.
class PathingRequest : public BSPathingRequest
{
public:
    static std::uint32_t StaticType();  // callee at 0x4e3340
};

// Guess from the name alone: the path that brings a mover to a stop.
class PathingRequestStopMoving : public PathingRequest
{
public:
    static std::uint32_t StaticType();  // callee at 0x4f96b0
};

// Guess from the name alone: turning on the spot.
class PathingRequestRotate : public PathingRequest
{
public:
    static std::uint32_t StaticType();  // callee at 0x4f90c0
};

// Guess from the name alone: a short path to a point nearby.
class PathingRequestClosePoint : public PathingRequest
{
public:
    static std::uint32_t StaticType();  // callee at 0x4f2420
};

// Guess from the name alone: a path away from something.
class PathingRequestFlee : public PathingRequest
{
public:
    static std::uint32_t StaticType();  // callee at 0x4f4fb0
};

// Guess from the name alone: a path to a place with a line of sight.
class PathingRequestLOS : public PathingRequest
{
public:
    static std::uint32_t StaticType();  // callee at 0x4f82f0
};

// The path a builder fills in. The last holder frees it.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    // Adds a virtual node at a location and gives its index.
    std::int32_t Function4f3a10(const BSPathingLocation& a_location);  // callee at 0x4f3a10
    // Adds a node at a location to the current path and gives its index.
    std::int32_t Function4f9830(const BSPathingLocation& a_location, const NiPoint3& a_tangent);  // callee at 0x4f9830
    void SetLoadedVirtualNodeIndices(std::uint32_t a_first, std::uint32_t a_second);  // callee at 0x11d7bc0

    BSTArray<BSVirtualPathingNode, BSTSmallArrayHeapAllocator<0x70>> virtualPathingNodes;          // 08
    std::int32_t                                                     firstLoadedVirtualNodeIndex;  // 88
    std::int32_t                                                     lastLoadedVirtualNodeIndex;   // 8C
    BSTArray<BSPathingNode>                                          currentPathingNodes;          // 90
    bool                                                             bIncompletePath;              // A8
    bool                                                             bRequestGoalUnused;           // A9
};
static_assert(offsetof(BSPathingSolution, firstLoadedVirtualNodeIndex) == 0x88, "BSPathingSolution::firstLoadedVirtualNodeIndex offset");
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// The part of a factory that does not depend on the request type.
class IPathBuilderFactoryBase
{
public:
    virtual ~IPathBuilderFactoryBase() {}                                                                    // 00
    virtual bool Slot01(const PathingPointer<BSPathingRequest>& a_request, PathingPointer<BSPathingSolution> a_solution) = 0;  // 01
};

// Holds the builder for one type of request. The builder is a second base: the image's records place it after the
// factory base.
template <class Request, class Builder>
class AutoRegisterPathBuilderFactory : public IPathBuilderFactoryBase, public Builder
{
public:
    // Builds the path when the request is of the type this factory is registered for.
    bool Slot01(const PathingPointer<BSPathingRequest>& a_request, PathingPointer<BSPathingSolution> a_solution) override
    {
        bool built;
        if (a_request.ptr && a_request.ptr->GetType() == Request::StaticType()) {
            const PathingPointer<Request> request(static_cast<Request*>(a_request.ptr));
            built = Builder::Build(request, a_solution);
        } else {
            built = false;
        }
        return built;
    }
};

// Scopes its path builder here; its own members are not declared.
class PathBuilderFlee
{
public:
    // Builds the path of a flee request.
    class PathBuilderFleePath
    {
    public:
        static bool Build(const PathingPointer<PathingRequestFlee>& a_request, const PathingPointer<BSPathingSolution>& a_solution);  // callee at 0x4fa350
    };
};

// Scopes its path builder here; its own members are not declared.
class PathBuilderLOS
{
public:
    // Builds the path of a line of sight request.
    class PathBuilderLOSPath
    {
    public:
        static bool Build(const PathingPointer<PathingRequestLOS>& a_request, const PathingPointer<BSPathingSolution>& a_solution);  // callee at 0x503230
    };
};

// This builder and the ones below belong to unnamed namespaces in the image's records; they are declared at file scope
// here so that the units have a name to give for the function they hold.

// Unlike the other builders, this one is called on the object.
class PathBuilderClosePointPath
{
public:
    bool Build(const PathingPointer<PathingRequestClosePoint>& a_request, const PathingPointer<BSPathingSolution>& a_solution);  // callee at 0x4f9980
};

// Builds a path that ends where it starts. The functions of the stop and rotate factories are equal up to the request
// type, and the records place both builders in the same unnamed namespace, so they are taken to share this helper.
inline bool BuildStandingPath4f9e90(const PathingPointer<PathingRequest>& a_request, const PathingPointer<BSPathingSolution>& a_solution)
{
    a_solution.ptr->Function4f3a10(a_request.ptr->start.location);
    a_solution.ptr->Function4f3a10(a_request.ptr->start.location);
    a_solution.ptr->SetLoadedVirtualNodeIndices(0, 1);
    a_solution.ptr->Function4f9830(a_request.ptr->start.location, niPointZero);
    a_solution.ptr->Function4f9830(a_request.ptr->start.location, niPointZero);
    return true;
}

// Builds the path of a stop request.
class PathBuilderStopMovingPath
{
public:
    static bool Build(const PathingPointer<PathingRequestStopMoving>& a_request, const PathingPointer<BSPathingSolution>& a_solution)
    {
        return BuildStandingPath4f9e90(a_request, a_solution);
    }
};

// Builds the path of a rotate request.
class PathBuilderRotatePath
{
public:
    static bool Build(const PathingPointer<PathingRequestRotate>& a_request, const PathingPointer<BSPathingSolution>& a_solution)
    {
        return BuildStandingPath4f9e90(a_request, a_solution);
    }
};

// The base of the path builders that are made for one request.
class IPathBuilder
{
public:
    virtual ~IPathBuilder() {}
};

// Builds the path for one request into one solution.
class BSPathBuilder : public IPathBuilder
{
public:
    BSPathBuilder(const PathingPointer<BSPathingRequest>& a_request, const PathingPointer<BSPathingSolution>& a_solution);  // callee at 0x1204570
    ~BSPathBuilder() override;  // callee at 0x1204600

    bool Build();  // callee at 0x1204690

    PathingPointer<BSPathingRequest> request;    // 08
    PathingPointer<BSPathingSolution> solution;  // 10
    ScrapHeap* threadScrap;                      // 18
    bool flag20;                                 // 20
};
static_assert(sizeof(BSPathBuilder) == 0x28, "BSPathBuilder size");

// Builds the path of a common request with a builder made for it.
class PathBuilderPathingRequest
{
public:
    static bool Build(const PathingPointer<PathingRequest>& a_request, const PathingPointer<BSPathingSolution>& a_solution)
    {
        BSPathBuilder builder(a_request, a_solution);
        return builder.Build();
    }
};
