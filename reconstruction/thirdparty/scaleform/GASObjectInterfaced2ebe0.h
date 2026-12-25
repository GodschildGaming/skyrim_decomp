// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through GASGlobalContext.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectInterfaced2ebe0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is GASObjectInterface
// GASObjectInterfaced2ebe0::SetFunctionMember, GASObjectInterfaced2ebe0::StoreMember, GASObjectInterfaced2ebe0::Slot01, GASObjectInterfaced2ebe0::Slot02, GASObjectInterfaced2ebe0::Slot03, GASObjectInterfaced2ebe0::Slot04, GASObjectInterfaced2ebe0::Slot05, GASObjectInterfaced2ebe0::Slot06, GASObjectInterfaced2ebe0::Slot07, GASObjectInterfaced2ebe0::Slot08, GASObjectInterfaced2ebe0::Slot09, a_context, a_function, a_name, a_value, a_flags: GUESS(low) STANDIN
// GASValued2ebe0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is GASValue
// FunctionRefd2ebe0, StringContextd2ebe0, StringContextd2ebe0::globalContext, FunctionObjectd2ebe0, LocalFramed2ebe0, GASValued2ebe0::type, GASValued2ebe0::function, GASValued2ebe0::frame, GASValued2ebe0::flags: GUESS(low) STANDIN
// MemberFlagsd2ebe0, MemberFlagsd2ebe0::kDontEnum, MemberFlagsd2ebe0::kDontDelete, MemberFlagsd2ebe0::flags: GUESS(low) STANDIN; the property attributes of the ECMAScript 3 standard
// GASGlobalContext, GASString: declared in the included headers
#pragma once

#include <cstdint>

#include "GASGlobalContext.h"

class FunctionRefd2ebe0;
class FunctionObjectd2ebe0;
class LocalFramed2ebe0;

class StringContextd2ebe0
{
public:
    GASGlobalContext* globalContext;  // 00
};

// A script value that holds a function; behind the type it is laid out like FunctionRef in GASPrototypeBase.h.
class GASValued2ebe0
{
public:
    explicit GASValued2ebe0(const FunctionRefd2ebe0& a_function);  // callee at 0xd0baa0
    ~GASValued2ebe0();                                             // callee at 0xd0be30

    std::uint8_t          type;      // 00
    FunctionObjectd2ebe0* function;  // 08
    LocalFramed2ebe0*     frame;     // 10
    std::uint8_t          flags;     // 18
};
static_assert(sizeof(GASValued2ebe0) == 0x20, "GASValued2ebe0 size");

// How a member of a script object may be used.
class MemberFlagsd2ebe0
{
public:
    enum : std::uint8_t
    {
        kDontEnum = 1,
        kDontDelete = 2
    };

    explicit MemberFlagsd2ebe0(std::uint8_t a_flags) :
        flags(a_flags)
    {}

    std::uint8_t flags;  // 00
};

// A partial view of a script object.
class GASObjectInterfaced2ebe0
{
public:
    virtual ~GASObjectInterfaced2ebe0();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void StoreMember(StringContextd2ebe0* a_context, const GASString& a_name, const GASValued2ebe0& a_value, const MemberFlagsd2ebe0& a_flags);  // 0A

    void SetFunctionMember(StringContextd2ebe0* a_context, const FunctionRefd2ebe0& a_function);
};
