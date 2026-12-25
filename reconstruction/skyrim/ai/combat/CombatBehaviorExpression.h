// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410d0000_2_f4.cpp:292 resembles CombatBehaviorMemberFunc::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141180000_8_o2.cpp:217 resembles CombatBehaviorBinaryExpression::operator() (the body was on main before; this change did not open that file, and nothing was adapted from it here; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141180000_6_o2.cpp:179 resembles CombatBehaviorExpression::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// FLY_STATE, GameSettingCollection, SettingT, CastingType, CombatBehaviorTree, CombatBehaviorAttacker, CombatBehaviorTarget, CombatBehaviorFunc, CombatBehaviorFunc1, CombatBehaviorFunc2, CombatBehaviorMemberFunc, CombatBehaviorMemberFunc1, OpNot, OpAnd, OpOr, OpEquals, OpNotEquals, OpLessThan, OpGreaterThan, CombatBehaviorUnaryExpression, CombatBehaviorBinaryExpression, CombatBehaviorExpression: EXE_RTTI; the names stand in the run-time type names of the image's node classes
// TESObjectREFR, IMovementState, ActorState, Actor, CombatGroup, CombatPath, MagicSystem: EXE_RTTI STANDIN; names from the run-time type names of the image's node classes, declared only as far as the bodies need
// GetCurrentObject, EvaluateOperand: GUESS(low); helper templates
// TESObjectREFR::~TESObjectREFR, TESObjectREFR::unk08, IMovementState::~IMovementState, ActorState::unk08, CombatBehaviorFunc::function, CombatBehaviorFunc1::function, CombatBehaviorFunc1::arg0, CombatBehaviorFunc2::function, CombatBehaviorFunc2::arg0, CombatBehaviorFunc2::arg1, CombatBehaviorMemberFunc::function, CombatBehaviorMemberFunc1::function, CombatBehaviorMemberFunc1::arg0, OpNot::Apply, OpAnd::Apply, OpOr::Apply, OpEquals::Apply, OpNotEquals::Apply, OpLessThan::Apply, OpGreaterThan::Apply, CombatBehaviorUnaryExpression::operand, CombatBehaviorBinaryExpression::left, CombatBehaviorBinaryExpression::right, CombatBehaviorExpression::Result, CombatBehaviorExpression::expression: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "CombatBehaviorSavedData.h"
#include <cstdint>
#include <type_traits>
#include <utility>

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t unk08[0xB8];  // 08
};

class IMovementState
{
public:
    virtual ~IMovementState();
};

class ActorState : public IMovementState
{
public:
    std::uint32_t unk08[2];  // 08
};

// Only the place of the actor's states matters here. The storage in front of them stands in for whatever precedes them
// in the real class; which bases own it is not shown.
class Actor : public TESObjectREFR, public ActorState
{
};

// Complete, so that pointers to their member functions have the compact form the image stores.
class CombatGroup
{
};

enum FLY_STATE : int;
class GameSettingCollection;
template <class T>
class SettingT;

class CombatPath : public CombatObject
{
};

class MagicSystem
{
public:
    enum CastingType : int;
};

class CombatBehaviorTree
{
public:
    class CombatBehaviorAttacker
    {
    public:
        Actor* operator()() const;  // callee at 0x8742a0
    };

    class CombatBehaviorTarget
    {
    public:
        Actor* operator()() const;  // callee at 0x874360
    };
};

// The object a member function in an expression is called on: the running behavior's context, or one of the
// combat objects the current controller gives.
template <class T>
inline T* GetCurrentObject()
{
    return g_currentThread_tls_0x6a0->GetContext<T>();
}

template <> inline Actor* GetCurrentObject<Actor>() { return CombatBehaviorController::GetCurrentAttacker(); }
template <> inline CombatState* GetCurrentObject<CombatState>() { return CombatBehaviorController::GetCurrentCombatState(); }
template <> inline CombatInventory* GetCurrentObject<CombatInventory>() { return CombatBehaviorController::GetCurrentCombatInventory(); }
template <> inline CombatGroup* GetCurrentObject<CombatGroup>() { return CombatBehaviorController::GetCurrentCombatGroup(); }
template <> inline CombatController* GetCurrentObject<CombatController>() { return CombatBehaviorController::GetCurrentCombatController(); }

template <> inline CombatBehaviorThread* GetCurrentObject<CombatBehaviorThread>() { return g_currentThread_tls_0x6a0; }

// An operand is either an expression, which is evaluated, or a plain value.
template <class T>
inline auto EvaluateOperand(const T& a_operand, int) -> decltype(a_operand())
{
    return a_operand();
}

template <class T>
inline const T& EvaluateOperand(const T& a_operand, long)
{
    return a_operand;
}

template <class FUNCTION>
class CombatBehaviorFunc
{
public:
    decltype(auto) operator()() const { return function(); }

    FUNCTION function;
};

template <class FUNCTION, class ARG0>
class CombatBehaviorFunc1
{
public:
    decltype(auto) operator()() const { return function(EvaluateOperand(arg0, 0)); }

    FUNCTION function;
    ARG0     arg0;
};

template <class FUNCTION, class ARG0, class ARG1>
class CombatBehaviorFunc2
{
public:
    decltype(auto) operator()() const { return function(arg0(), arg1()); }

    FUNCTION function;
    ARG0     arg0;
    ARG1     arg1;
};

template <class T, class FUNCTION>
class CombatBehaviorMemberFunc
{
public:
    decltype(auto) operator()() const { return (GetCurrentObject<T>()->*function)(); }

    FUNCTION function;
};

template <class T, class FUNCTION, class ARG0>
class CombatBehaviorMemberFunc1
{
public:
    decltype(auto) operator()() const
    {
        T* const object = GetCurrentObject<T>();
        return (object->*function)(EvaluateOperand(arg0, 0));
    }

    FUNCTION function;
    ARG0     arg0;
};

class OpNot
{
public:
    template <class A>
    static bool Apply(const A& a_operand) { return !EvaluateOperand(a_operand, 0); }
};

class OpAnd
{
public:
    template <class A, class B>
    static bool Apply(const A& a_left, const B& a_right) { return EvaluateOperand(a_left, 0) && EvaluateOperand(a_right, 0); }
};

class OpOr
{
public:
    template <class A, class B>
    static bool Apply(const A& a_left, const B& a_right) { return EvaluateOperand(a_left, 0) || EvaluateOperand(a_right, 0); }
};

class OpEquals
{
public:
    template <class A, class B>
    static bool Apply(const A& a_left, const B& a_right) { return EvaluateOperand(a_left, 0) == EvaluateOperand(a_right, 0); }
};

class OpNotEquals
{
public:
    template <class A, class B>
    static bool Apply(const A& a_left, const B& a_right) { return EvaluateOperand(a_left, 0) != EvaluateOperand(a_right, 0); }
};

class OpLessThan
{
public:
    // Written as not greater or equal, so an unordered pair counts as less.
    template <class A, class B>
    static bool Apply(const A& a_left, const B& a_right) { return !(EvaluateOperand(a_left, 0) >= EvaluateOperand(a_right, 0)); }
};

class OpGreaterThan
{
public:
    template <class A, class B>
    static bool Apply(const A& a_left, const B& a_right) { return EvaluateOperand(a_left, 0) > EvaluateOperand(a_right, 0); }
};

template <class A, class OPERATOR>
class CombatBehaviorUnaryExpression
{
public:
    bool operator()() const { return OPERATOR::Apply(operand); }

    A operand;
};

template <class A, class B, class OPERATOR>
class CombatBehaviorBinaryExpression
{
public:
    bool operator()() const { return OPERATOR::Apply(left, right); }

    A left;
    B right;
};

// A value the tree computes when a node asks for it.
template <class T>
class CombatBehaviorExpression
{
public:
    using Result = typename std::decay<decltype(std::declval<const T&>()())>::type;

    decltype(auto) operator()() const { return expression(); }
    operator Result() const { return expression(); }

    T expression;
};
