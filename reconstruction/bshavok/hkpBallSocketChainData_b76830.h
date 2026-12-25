// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBallSocketChainData_b76830, hkpStiffSpringChainData_b77c70, hkpPoweredChainData_c35580, hkpConstraintChainData_b76830, hkpConstraintData_b76830: EXE_RTTI STANDIN; hkpBallSocketChainData, hkpStiffSpringChainData, hkpPoweredChainData, hkpConstraintChainData and hkpConstraintData in the image
// hkpBridgeConstraintAtom_b70360, hkpBridgeConstraintAtom_b70360::init: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpBridgeConstraintAtom in the PDB
// hkpBridgeConstraintAtom_b70360::type, unk08, unk10, kTypeBridge, a_data, userData, bridgeAtom, infos: GUESS(low); the array only starts empty here
// ConstraintInfo_b76830, ConstraintInfo_b77c70, ConstraintInfo_c35580: GUESS(low) STANDIN; element types of the three arrays, not needed here
// tau, damping, cfm, maxErrorDistance, unk4C, unk50, unk54, unk58: GUESS(low); solver settings, named from their starting values
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"

class hkpConstraintData_b76830;

// The solver item that leads back to the constraint data that owns it.
struct hkpBridgeConstraintAtom_b70360
{
    static constexpr std::uint16_t kTypeBridge = 1;

    hkpBridgeConstraintAtom_b70360() :
        type(kTypeBridge)
    {}

    // Sets the item up for the constraint data it belongs to.
    void init(hkpConstraintData_b76830* a_data);  // callee at 0xb70360

    std::uint16_t             type;   // 00
    std::uint64_t             unk08;  // 08
    hkpConstraintData_b76830* unk10;  // 10
};
static_assert(sizeof(hkpBridgeConstraintAtom_b70360) == 0x18, "hkpBridgeConstraintAtom_b70360 size");

class hkpConstraintData_b76830 : public hkReferencedObjectInlineView
{
public:
    hkpConstraintData_b76830() :
        userData(0)
    {}

    std::uint64_t userData;  // 10
};

// A constraint that holds a whole chain of bodies.
class hkpConstraintChainData_b76830 : public hkpConstraintData_b76830
{};

struct ConstraintInfo_b76830;
struct ConstraintInfo_b77c70;
struct ConstraintInfo_c35580;

class hkpBallSocketChainData_b76830 : public hkpConstraintChainData_b76830
{
public:
    hkpBallSocketChainData_b76830();  // compared: 0xb76830

    hkpBridgeConstraintAtom_b70360 bridgeAtom;        // 18
    hkHeapArray<ConstraintInfo_b76830> infos;             // 30
    float                          tau;               // 40
    float                          damping;           // 44
    float                          cfm;               // 48
    float                          maxErrorDistance;  // 4C
};
static_assert(offsetof(hkpBallSocketChainData_b76830, bridgeAtom) == 0x18, "hkpBallSocketChainData_b76830::bridgeAtom offset");
static_assert(sizeof(hkpBallSocketChainData_b76830) == 0x50, "hkpBallSocketChainData_b76830 size");

class hkpStiffSpringChainData_b77c70 : public hkpConstraintChainData_b76830
{
public:
    hkpStiffSpringChainData_b77c70();  // compared: 0xb77c70

    hkpBridgeConstraintAtom_b70360 bridgeAtom;  // 18
    hkHeapArray<ConstraintInfo_b77c70> infos;       // 30
    float                          tau;         // 40
    float                          damping;     // 44
    float                          cfm;         // 48
};
static_assert(offsetof(hkpStiffSpringChainData_b77c70, tau) == 0x40, "hkpStiffSpringChainData_b77c70::tau offset");

class hkpPoweredChainData_c35580 : public hkpConstraintChainData_b76830
{
public:
    hkpPoweredChainData_c35580();  // compared: 0xc35580

    hkpBridgeConstraintAtom_b70360 bridgeAtom;  // 18
    hkHeapArray<ConstraintInfo_c35580> infos;       // 30
    float                          tau;         // 40
    float                          damping;     // 44
    float                          cfm;         // 48
    float                          unk4C;       // 4C
    float                          unk50;       // 50
    float                          unk54;       // 54
    float                          unk58;       // 58
};
static_assert(offsetof(hkpPoweredChainData_c35580, unk58) == 0x58, "hkpPoweredChainData_c35580::unk58 offset");
