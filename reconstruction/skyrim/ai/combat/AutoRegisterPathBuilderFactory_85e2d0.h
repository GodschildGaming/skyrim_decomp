// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// AutoRegisterPathBuilderFactory, PathingRequest: EXE_RTTI
// CombatPathingRequestGeneric, CombatPathingRequestBuilder, CombatPathingSearchPolicyStandard, CombatPathingSearchPolicyFlank: EXE_RTTI
// CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyFindAttackLocation, CombatPathingGoalPolicyFlank, CombatPathingGoalPolicyFlankDistant, CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicySearch, CombatPathingGoalPolicySearchWander, CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyRetreat: EXE_RTTI
// PathingSolution11d7300, PathingSolutionPtr, RequestPtr, Build, held, Get, a_other, U, GetTypeId, TypeId, refCount, object, builder, unk04, a_request, a_solution, a_object, request, built, Request, Builder, GoalPolicy, SearchPolicy, T: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

// A path in the making; it counts its owners.
struct PathingSolution11d7300
{
    ~PathingSolution11d7300();  // callee at 0x11d7300

    // volatile: changed through interlocked calls only, by several threads.
    volatile long refCount;     // 00
    std::uint8_t  unk04[0xAC];  // 04
};

// A counted pointer to a path in the making.
class PathingSolutionPtr
{
public:
    PathingSolutionPtr(const PathingSolutionPtr& a_other);

    ~PathingSolutionPtr()
    {
        PathingSolution11d7300* held = object;
        // Interlocked: owners in several threads share the count.
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

private:
    PathingSolution11d7300* object;  // 00
};

// What an actor asks of the path builders. A partial view: only the first two slots are declared.
class PathingRequest
{
public:
    virtual ~PathingRequest();                  // 00
    virtual std::uint32_t GetTypeId() const;    // 01

    // volatile: changed through interlocked calls only, by several threads.
    volatile long refCount;  // 08
};

// A counted pointer to a request.
template <class T>
class RequestPtr
{
public:
    explicit RequestPtr(T* a_object) :
        object(a_object)
    {
        if (a_object) {
            // Interlocked: owners in several threads share the count.
            _InterlockedIncrement(&a_object->refCount);
        }
    }

    template <class U>
    RequestPtr(const RequestPtr<U>& a_other) :
        RequestPtr(a_other.Get())
    {
    }

    ~RequestPtr()
    {
        T* held = object;
        // Interlocked: owners in several threads share the count.
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* Get() const { return object; }

private:
    T* object;  // 00
};

// Builds the path for one kind of request.
template <class Request, class Builder>
class AutoRegisterPathBuilderFactory
{
public:
    virtual ~AutoRegisterPathBuilderFactory();  // 00

    // Hands the request to the builder when it is of the factory's kind. Returns whether a path was built.
    virtual bool Build(const RequestPtr<PathingRequest>& a_request, PathingSolutionPtr a_solution)  // 01
    {
        bool built;
        if (a_request.Get() && a_request.Get()->GetTypeId() == Request::TypeId()) {
            RequestPtr<Request> request(static_cast<Request*>(a_request.Get()));
            built = builder.Build(request, a_solution);
        } else {
            built = false;
        }
        return built;
    }

private:
    Builder builder;  // 08
};

template <class GoalPolicy, class SearchPolicy>
class CombatPathingRequestGeneric : public PathingRequest
{
public:
    static std::uint32_t TypeId();  // each request class has its own
};

// Builds the path for every kind of combat request.
class CombatPathingRequestBuilder
{
public:
    bool Build(const RequestPtr<PathingRequest>& a_request, PathingSolutionPtr& a_solution);  // callee at 0x8e5cd0
};

class CombatPathingGoalPolicyFindTargetLocation;
class CombatPathingGoalPolicyFindAttackLocation;
class CombatPathingGoalPolicyFlank;
class CombatPathingGoalPolicyFlankDistant;
class CombatPathingGoalPolicyFindHideCover;
class CombatPathingGoalPolicyFlee;
class CombatPathingGoalPolicyReturnToCombatArea;
class CombatPathingGoalPolicyExitWater;
class CombatPathingGoalPolicySearch;
class CombatPathingGoalPolicySearchWander;
class CombatPathingGoalPolicyFindCover;
class CombatPathingGoalPolicyRetreat;
class CombatPathingSearchPolicyStandard;
class CombatPathingSearchPolicyFlank;
