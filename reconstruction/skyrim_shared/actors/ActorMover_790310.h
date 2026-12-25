// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_f_f4.cpp:6
// ActorMover, SetStaticPath, MovementControllerNPC, pActor, IMovementPathFollowing: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest, BSPathingSolution, SetActorAvoidanceParametersNoActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MakeSimpleRequestFromPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor790310, BSPathing790310, FollowPath, QueryInterface, MovementInterfaceKey, g_pathFollowingKey3350980, g_pathing31ec8d8, UnkNN, QMovementControllerNPC: GUESS(low) STANDIN
#pragma once

#include "bscore/BSTSmartPointer_790310.h"

class BSPathingSolution;

class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();

    void SetActorAvoidanceParametersNoActor();  // callee at 0x11cbed0
};

class BSPathing790310
{
public:
    bool MakeSimpleRequestFromPath(const BSTSmartPointer<BSPathingSolution>& a_path, BSTSmartPointer<BSPathingRequest>& a_request) const;  // callee at 0x11be3c0
};

extern BSPathing790310* g_pathing31ec8d8;  // data at 0x31ec8d8

// Identifies one of the interfaces a movement controller hands out.
struct MovementInterfaceKey;
extern const MovementInterfaceKey g_pathFollowingKey3350980;  // data at 0x3350980

// The part of a movement controller that follows a given path.
class IMovementPathFollowing
{
public:
    virtual ~IMovementPathFollowing();
    virtual void Unk01();
    virtual void FollowPath(const BSTSmartPointer<BSPathingSolution>& a_path, BSTSmartPointer<BSPathingRequest>& a_request);  // 02
};

class MovementControllerNPC : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerNPC();
    virtual void Unk01();
    virtual void Unk02();
    // The controller's interface of the given kind, or null.
    virtual IMovementPathFollowing* QueryInterface(const MovementInterfaceKey* a_key);  // 03
};

class Actor790310
{
public:
    const BSTSmartPointer<MovementControllerNPC>& QMovementControllerNPC() const;  // callee at 0x6a51b0
};

class ActorMover
{
public:
    virtual ~ActorMover();

    bool SetStaticPath(const BSTSmartPointer<BSPathingSolution>& a_path, BSTSmartPointer<BSPathingRequest>& a_request);

    Actor790310* pActor;  // 08
};
