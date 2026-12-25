// Source exposure: mixed (CrashLogger PDB declarations; the pinned image listing; CrashLogger PDB names; through CombatActorRef.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathRequestCheck_8f10f0, CanFollow, controller, a_target, Controller_8f10f0, CopyRequest, request, unk000, unk008, unk010, TargetData_8f10f0, handle, unk00, unk08: GUESS(low)
// Request_8f10f0, refCount, AddRef, RemoveRef, RequestPointer_8f10f0, object, copy, target, a_request, a_other, a_object: GUESS(low)
// Actor, ActorHandle, NiPointer, BSPointerHandleManagerInterface: declared and labelled in the included header
// HeldActor_8f10f0, held, a_handle, Actor_8f10f0, AcceptsRequest: GUESS(low)
// PathRequest_8f10f0, PathRequest_8f1210, PathRequest_8f1330, PathRequest_8f1450, PathRequest_8f1570: GUESS(low); five kinds of requests, one for each check; which goals they stand for is not known
#pragma once

#include "CombatActorRef.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A path request, shared between threads.
class Request_8f10f0
{
public:
    virtual ~Request_8f10f0();

    // Takes a reference.
    void AddRef()
    {
        // intrinsic: the count is shared between threads, so it changes atomically
        _InterlockedIncrement(&refCount);
    }

    // Drops a reference and returns how many are left.
    long RemoveRef()
    {
        // intrinsic: as above
        return _InterlockedDecrement(&refCount);
    }

    // volatile: the interlocked intrinsics take a pointer to volatile long
    volatile long refCount;  // 08
};

// An owning pointer to a request.
template <class T>
struct RequestPointer_8f10f0
{
    explicit RequestPointer_8f10f0(T* a_object) : object(a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
    }
    // Shares the request of a pointer to a derived class.
    template <class U>
    RequestPointer_8f10f0(const RequestPointer_8f10f0<U>& a_other) : object(a_other.object)
    {
        if (object) {
            object->AddRef();
        }
    }
    // Drops the reference; the last one deletes the request.
    ~RequestPointer_8f10f0()
    {
        T* const held = object;
        if (held && held->RemoveRef() == 0) {
            delete held;
        }
    }

    T* object;  // 00
};

// The actor with the function that is asked. No data members of its own: partial view of Actor_8f10f0.
class Actor_8f10f0 : public Actor
{
public:
    bool AcceptsRequest(const RequestPointer_8f10f0<Request_8f10f0>& a_request);  // callee at 0x6A56B0
};

// The actor of a handle, kept for as long as this lives.
struct HeldActor_8f10f0 : public NiPointer<Actor>
{
    explicit HeldActor_8f10f0(const ActorHandle& a_handle) { BSPointerHandleManagerInterface<Actor>::GetSmartPointer(a_handle, *this); }
};

// Partial view of TargetData_8f10f0: the handle of the target.
struct TargetData_8f10f0
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    ActorHandle   handle;  // 10
};

// Partial view of Controller_8f10f0: the path request it keeps.
template <class Request>
class Controller_8f10f0
{
public:
    void CopyRequest(Request* a_request);  // callee at 0x11CBB10

    std::uint64_t   unk000;      // 000
    std::uint64_t   unk008;      // 008
    std::uint64_t   unk010[33];  // 010
    Request* request;  // 118
};

// Partial view of PathRequestCheck_8f10f0: the controller it asks.
template <class Request>
struct PathRequestCheck_8f10f0
{
    bool CanFollow(const TargetData_8f10f0* a_target);

    Controller_8f10f0<Request>* controller;  // 00
};

// The five classes of requests.
// No data members: partial view of PathRequest_8f10f0.
class PathRequest_8f10f0 : public Request_8f10f0
{
};

// No data members: partial view of PathRequest_8f1210.
class PathRequest_8f1210 : public Request_8f10f0
{
};

// No data members: partial view of PathRequest_8f1330.
class PathRequest_8f1330 : public Request_8f10f0
{
};

// No data members: partial view of PathRequest_8f1450.
class PathRequest_8f1450 : public Request_8f10f0
{
};

// No data members: partial view of PathRequest_8f1570.
class PathRequest_8f1570 : public Request_8f10f0
{
};
