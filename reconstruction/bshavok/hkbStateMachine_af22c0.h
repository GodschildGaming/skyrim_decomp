// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine: EXE_RTTI STANDIN; only what these functions need is declared
// hkbStateMachine::states: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StateVisitor, Visit, hkbStateMachineStateInfo, Unk01, Unk02, Accept, unk10: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbStateMachine (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbStateMachine;

class StateVisitor
{
public:
    virtual void Visit(hkReferencedObject* a_object);
};

class hkbStateMachineStateInfo : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Accept(StateVisitor& a_visitor);
};

class hkbStateMachine : public hkReferencedObject
{
public:
    virtual void Accept(StateVisitor& a_visitor);

    std::uint8_t                       unk10[0x80];  // 10
    hkArray<hkbStateMachineStateInfo*> states;       // 90
};
