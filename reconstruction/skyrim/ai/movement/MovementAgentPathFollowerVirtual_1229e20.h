// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: adapted from the matched twin 0x11ccfa0 (reconstruction/skyrim/ai/movement/MovementAgentPathFollowerStandard_11ccfa0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerVirtual: EXE_RTTI; declared in MovementAgentPathFollowerVirtual_122a340.h; the compared function stands in slot 4 of its first virtual table
// IMovementControllerRegisterInterface, Unk_02, Unk_03, BSFixedString, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in MovementAgentPathFollowerStandard_11ccfa0.h, whose bases do not show the slot that 0x122a340 fills
// RegisterInterface, UnregisterInterface, a_key, a_handler, queryPathFollowingName, setPathFollowingName: GUESS(low)
#pragma once

#include "MovementAgentPathFollowerVirtual_122a340.h"

class BSFixedString
{
public:
    const char* _data;  // 00
};

// Keeps the interfaces of a movement controller by name.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                                // 00
    virtual void RegisterInterface(const BSFixedString& a_key, IMovementInterface* a_handler) = 0;  // 01
    virtual void Unk_02() = 0;                                                                      // 02
    virtual void Unk_03() = 0;                                                                      // 03
    virtual void UnregisterInterface(const BSFixedString& a_key) = 0;                               // 04
};

extern const BSFixedString queryPathFollowingName;
extern const BSFixedString setPathFollowingName;
