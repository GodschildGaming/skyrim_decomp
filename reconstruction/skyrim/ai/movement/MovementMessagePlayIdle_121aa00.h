// Source exposure: mixed (the image's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessagePlayIdle: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); 0x121aa00 and 0x121aa70 are slots 2 and 3 of its vftable
// MovementMessage: EXE_RTTI; the base the type descriptor lists, declared in the included header
// BSPathingStreamWrite, BSPathingStreamRead, IMovementPlayIdleResult: EXE_RTTI STANDIN
// MovementMessagePlayIdle::Func2, MovementMessagePlayIdle::Func3: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names without their old-build address suffixes
// BSFixedString, BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedStringCI: EXE_RTTI STANDIN; named by the template arguments of several type descriptors
// BSFixedStringCI::BSFixedStringCI, BSFixedStringCI::operator=: GUESS(low)
// IdleData, idleEvent, idleData, callback: STANDIN GUESS(low); named as in the merged constructor at 0x121a870
// IdleData::Function1218cf0, IdleData::Function1218db0, unk00: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F: GUESS(low); virtual slots whose names are unknown, with the argument types of the used ones taken from the calls
// a_stream, a_text, a_result, a_rhs, eventName: GUESS(low)
#pragma once

#include "../../../bscore/BSFixedString.h"
#include "MovementMessageMovementTypeChange_7a70f0.h"

#include <cstddef>
#include <cstdint>

class IMovementPlayIdleResult;

template <class T>
class BSTSmartPointer;

// The stream a pathing object is saved to.
class BSPathingStreamWrite
{
public:
    virtual bool Slot00(const BSFixedString& a_text) = 0;                                  // 00
    virtual bool Slot01() = 0;                                                             // 01
    virtual bool Slot02() = 0;                                                             // 02
    virtual bool Slot03() = 0;                                                             // 03
    virtual bool Slot04() = 0;                                                             // 04
    virtual bool Slot05() = 0;                                                             // 05
    virtual bool Slot06() = 0;                                                             // 06
    virtual bool Slot07() = 0;                                                             // 07
    virtual bool Slot08() = 0;                                                             // 08
    virtual bool Slot09() = 0;                                                             // 09
    virtual bool Slot0A() = 0;                                                             // 0A
    virtual bool Slot0B() = 0;                                                             // 0B
    virtual bool Slot0C();                                                                 // 0C
    virtual bool Slot0D();                                                                 // 0D
    virtual bool Slot0E(const BSTSmartPointer<IMovementPlayIdleResult>& a_result);         // 0E
};

// The stream a pathing object is loaded from. It has one more slot in front of the object readers.
class BSPathingStreamRead
{
public:
    virtual bool Slot00(BSFixedString& a_text) = 0;                                        // 00
    virtual bool Slot01() = 0;                                                             // 01
    virtual bool Slot02() = 0;                                                             // 02
    virtual bool Slot03() = 0;                                                             // 03
    virtual bool Slot04() = 0;                                                             // 04
    virtual bool Slot05() = 0;                                                             // 05
    virtual bool Slot06() = 0;                                                             // 06
    virtual bool Slot07() = 0;                                                             // 07
    virtual bool Slot08() = 0;                                                             // 08
    virtual bool Slot09() = 0;                                                             // 09
    virtual bool Slot0A() = 0;                                                             // 0A
    virtual bool Slot0B() = 0;                                                             // 0B
    virtual bool Slot0C() = 0;                                                             // 0C
    virtual bool Slot0D();                                                                 // 0D
    virtual bool Slot0E();                                                                 // 0E
    virtual bool Slot0F(BSTSmartPointer<IMovementPlayIdleResult>& a_result);               // 0F
};

// Holds one reference to a shared object. Only its address is passed on here.
template <class T>
class BSTSmartPointer
{
public:
    T* _ptr;  // 00
};

// A string that is compared without regard to case. It is built from a plain string, which adds a copy on each side.
class BSFixedStringCI : public BSFixedString
{
public:
    // Shares the plain string's text.
    explicit BSFixedStringCI(const BSFixedString& a_rhs) :
        BSFixedString(a_rhs)
    {}

    // Takes over the other string's text.
    BSFixedStringCI& operator=(const BSFixedStringCI& a_rhs)
    {
        Copy(a_rhs);
        return *this;
    }
};
static_assert(sizeof(BSFixedStringCI) == 0x8, "BSFixedStringCI size");

// The settings of the idle animation; their meaning is not known.
struct IdleData
{
    void Function1218cf0(BSPathingStreamWrite& a_stream) const;
    void Function1218db0(BSPathingStreamRead& a_stream);

    std::uint32_t unk00[0x22];  // 00
};
static_assert(sizeof(IdleData) == 0x88, "IdleData size");

// Presumably asks an actor to play an idle animation and reports back through the callback.
class MovementMessagePlayIdle : public MovementMessage
{
public:
    void Func2(BSPathingStreamWrite& a_stream) const override;  // compared: 0x121aa00
    void Func3(BSPathingStreamRead& a_stream) override;         // compared: 0x121aa70

    BSFixedStringCI                          idleEvent;  // 10
    IdleData                                 idleData;   // 18
    BSTSmartPointer<IMovementPlayIdleResult> callback;   // A0
};
static_assert(offsetof(MovementMessagePlayIdle, idleEvent) == 0x10, "MovementMessagePlayIdle::idleEvent offset");
static_assert(offsetof(MovementMessagePlayIdle, idleData) == 0x18, "MovementMessagePlayIdle::idleData offset");
static_assert(offsetof(MovementMessagePlayIdle, callback) == 0xA0, "MovementMessagePlayIdle::callback offset");
static_assert(sizeof(MovementMessagePlayIdle) == 0xA8, "MovementMessagePlayIdle size");
