// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the placement of the loading constructor follows reconstruction/bshavok/hkpBallAndSocketConstraintData_b50660.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance_b51050: EXE_RTTI STANDIN; hkpConstraintInstance, of which no merged header declares the members
// hkFinishLoadedObjectFlag, finishing, hkStringPtr: from hkbNode.h, labelled there
// FinishLoadedObject, a_flag, a_object, a_finishing: GUESS(low)
// owner, data, constraintModifiers, entities, priority, wantRuntime, destructionRemapInfo, listeners, name, userData, internal, uid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ListenerArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkSmallArray there
// size, capacityAndFlags, kNoUid: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

class hkpConstraintInstance_b51050 : public hkReferencedObject
{
public:
    // Starts empty; the top bit of the capacity says that it does not own its memory.
    struct ListenerArray
    {
        void**        data = nullptr;             // 00
        std::uint16_t size = 0;                   // 08
        std::uint16_t capacityAndFlags = 0x8000;  // 0A
    };

    // Keeps the loaded data and resets what is not saved: the listeners and the id.
    hkpConstraintInstance_b51050(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        name(a_flag),
        uid(kNoUid)
    {}
    ~hkpConstraintInstance_b51050() override;

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb51050

    static constexpr std::uint32_t kNoUid = 0xFFFFFFF0;

    void*         owner;                 // 10
    void*         data;                  // 18
    void*         constraintModifiers;   // 20
    void*         entities[2];           // 28
    std::uint8_t  priority;              // 38
    bool          wantRuntime;           // 39
    std::uint8_t  destructionRemapInfo;  // 3A
    ListenerArray listeners;             // 40
    hkStringPtr   name;                  // 50
    std::uint64_t userData;              // 58
    void*         internal;              // 60
    std::uint32_t uid;                   // 68
};
static_assert(offsetof(hkpConstraintInstance_b51050, listeners) == 0x40, "listeners offset");
static_assert(offsetof(hkpConstraintInstance_b51050, name) == 0x50, "name offset");
static_assert(sizeof(hkpConstraintInstance_b51050) == 0x70, "hkpConstraintInstance size");
