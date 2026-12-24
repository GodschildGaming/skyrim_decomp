// Source exposure: mixed (the pinned image listing; image RTTI; community names; Fallout 4 PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessagePathComplete, MovementMessagePathEvent, MovementMessage: EXE_RTTI
// BSIntrusiveRefCounted, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced to what the constructors use
// BSPathingRequest, spRequest: SYMBOLS(fo4-pdb)
// MovementMessagePathComplete::unk18, Shared11d7300, ptr, refCount: GUESS(low); the member is named by offset, its type by the merged unit of 0x1236f00
#pragma once

#include <cstddef>
#include <cstdint>

class BSPathingRequest;
class Shared11d7300;

// The reference count of a shared engine object; a new object starts without references.
// bscore/BSTSmartPointer.h has no constructor for the count, and its count takes eight bytes.
class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : refCount(0) {}

    // volatile: the merged bscore/BSTSmartPointer.h changes this count with interlocked operations
    volatile std::uint32_t refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object, or nothing.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer();

    T* ptr;  // 00
};

// The merged declarations of these messages have no default constructor that clears the members.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    MovementMessage() {}
    virtual ~MovementMessage();  // 00
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

class MovementMessagePathEvent : public MovementMessage
{
public:
    MovementMessagePathEvent() {}
    virtual ~MovementMessagePathEvent();  // 00

    BSTSmartPointer<BSPathingRequest> spRequest;  // 10
};
static_assert(offsetof(MovementMessagePathEvent, spRequest) == 0x10, "MovementMessagePathEvent::spRequest offset");

class MovementMessagePathComplete : public MovementMessagePathEvent
{
public:
    MovementMessagePathComplete();  // compared: 0x1236e80
    virtual ~MovementMessagePathComplete();  // 00

    BSTSmartPointer<Shared11d7300> unk18;  // 18
};
static_assert(offsetof(MovementMessagePathComplete, unk18) == 0x18, "MovementMessagePathComplete::unk18 offset");
static_assert(sizeof(MovementMessagePathComplete) == 0x20, "MovementMessagePathComplete size");
