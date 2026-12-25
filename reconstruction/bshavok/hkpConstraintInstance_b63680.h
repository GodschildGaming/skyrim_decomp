// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names; sibling declarations through hkBool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpConstraintInstance_b63680: EXE_RTTI STANDIN; hkpConstraintInstance, of which no merged header declares the members
// CountedObjectb63680: STANDIN GUESS(low); stands for the entities and the constraint data, of which only the reference count is used
// AddReference, RemoveReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stringb63680, text: STANDIN GUESS(low); hkStringPtr, whose merged declarations do not go together with hkReferencedObjectInlineView.h
// Worldb63680, unk00, body: STANDIN GUESS(low); guess: hkpWorld, whose fixed body is at this offset
// ReleaseBodyOf, a_entityA, a_entityB, a_data, a_priority, a_world, i: GUESS(low); the CrashLogger PDB has a placeholder for 0xb643b0
// owner, data, constraintModifiers, entities, priority, wantRuntime, destructionRemapInfo, listeners, name, userData, internal, uid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ListenerArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkSmallArray there
// size, capacityAndFlags, kNoUid: GUESS(low)
// ConstraintPriority, kInvalid, OnDestructionRemapInfo, kRemap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ByteEnumb63680, storage, a_value: GUESS(low) STANDIN; the wrapper around an enumeration, not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkReferencedObjectInlineView.h"

class CountedObjectb63680
{
public:
    void AddReference();     // callee at 0xaa26b0, declared only
    void RemoveReference();  // callee at 0xaa2770, declared only
};

class Stringb63680
{
public:
    Stringb63680();  // callee at 0xaa76c0, declared only

    char* text;  // 00
};

class Worldb63680
{
public:
    std::uint64_t        unk00[7];  // 00
    CountedObjectb63680* body;      // 38
};
static_assert(offsetof(Worldb63680, body) == 0x38, "Worldb63680::body offset");

// An enumeration that is stored in one byte.
template <class Enum>
class ByteEnumb63680
{
public:
    ByteEnumb63680(Enum a_value) :
        storage(static_cast<std::int8_t>(a_value))
    {}

    ByteEnumb63680& operator=(Enum a_value)
    {
        storage = static_cast<std::int8_t>(a_value);
        return *this;
    }

    std::int8_t storage;  // 00
};

// Joins two bodies with one set of constraint data.
class hkpConstraintInstance_b63680 : public hkReferencedObjectInlineView
{
public:
    enum ConstraintPriority : std::int32_t
    {
        kInvalid = 0
    };

    // What happens to the constraint when a body is destroyed.
    enum OnDestructionRemapInfo : std::int32_t
    {
        kRemap = 0
    };

    // Starts empty; the top bit of the capacity says that it does not own its memory.
    struct ListenerArray
    {
        void**        data = nullptr;             // 00
        std::uint16_t size = 0;                   // 08
        std::uint16_t capacityAndFlags = 0x8000;  // 0A
    };

    hkpConstraintInstance_b63680(CountedObjectb63680* a_entityA, CountedObjectb63680* a_entityB, CountedObjectb63680* a_data, ConstraintPriority a_priority);  // compared: 0xb63680
    explicit hkpConstraintInstance_b63680(ConstraintPriority a_priority);  // compared: 0xb63980
    ~hkpConstraintInstance_b63680() override;

    void ReleaseBodyOf(Worldb63680* a_world);  // compared: 0xb643b0

    static constexpr std::uint32_t kNoUid = 0xFFFFFFF0;

    void*         owner;                 // 10
    CountedObjectb63680* data;                  // 18
    void*         constraintModifiers;   // 20
    CountedObjectb63680* entities[2];           // 28
    ByteEnumb63680<ConstraintPriority> priority;              // 38
    hkBool        wantRuntime;           // 39
    ByteEnumb63680<OnDestructionRemapInfo> destructionRemapInfo;  // 3A
    ListenerArray listeners;             // 40
    Stringb63680  name;                  // 50
    std::uint64_t userData;              // 58
    void*         internal;              // 60
    std::uint32_t uid;                   // 68
};
static_assert(offsetof(hkpConstraintInstance_b63680, listeners) == 0x40, "listeners offset");
static_assert(offsetof(hkpConstraintInstance_b63680, name) == 0x50, "name offset");
static_assert(sizeof(hkpConstraintInstance_b63680) == 0x70, "hkpConstraintInstance size");
