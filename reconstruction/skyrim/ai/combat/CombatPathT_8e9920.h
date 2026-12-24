// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; the creator template from fo4-private through BSTDerivedCreator.h; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath_8e9920, CombatPathT_8e9920: STANDIN EXE_RTTI; the classes are CombatPath and CombatPathT
// CombatPathRequestFlight_8e9920, CombatPathDestinationLocation_8e9920: STANDIN EXE_RTTI; the classes are CombatPathRequestFlight and CombatPathDestinationLocation
// actorhandle, state, last_state, speed, PathRetryTimer, CombatPath_8e9920::timer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24)
// Request, Destination, unk00, unk08, location, space, radius, a_size, g_pointOrigin331c458, g_defaultRadius19675c0: GUESS(low)
// BSTDerivedCreator::Create: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through BSTDerivedCreator.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/combat/CombatAreaStandard_80f1f0.h"

// The merged CombatPath headers declare neither its default constructor nor the members it clears.
class CombatPath_8e9920 : public CombatObject
{
public:
    // Starts without an actor, with cleared timers. Both states and the speed are left as they are.
    CombatPath_8e9920() :
        actorhandle(0)
    {
        PathRetryTimer.aiTimer = 0.0f;
        PathRetryTimer.timer = 0.0f;
        timer.aiTimer = 0.0f;
        timer.timer = 0.0f;
        speedcontroller = nullptr;
    }

    ~CombatPath_8e9920() override;  // callee at 0x8d8c20, declared only

    // The engine heap. The specification is throw() because the caller tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t actorhandle;      // 10
    std::uint32_t state;            // 14
    std::uint32_t last_state;       // 18
    std::uint32_t speed;            // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       timer;            // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath_8e9920) == 0x38, "CombatPath_8e9920 size");

// The point a location starts with, under the name BSAnimInteractionMarker_ff4410.h gives it.
extern const NiPoint3 g_pointOrigin331c458;

// The radius a location starts with, -1.
extern const float g_defaultRadius19675c0;

// Where a path leads: a position with a radius. The merged CombatPathDestinationLocation classes have no members or
// no default constructor.
class CombatPathDestinationLocation_8e9920
{
public:
    // Starts at the origin, in no space.
    CombatPathDestinationLocation_8e9920()
    {
        location = g_pointOrigin331c458;
        space = nullptr;
        radius = g_defaultRadius19675c0;
    }

    NiPoint3 location;  // 00
    TESForm* space;     // 10
    float    radius;    // 18
};
static_assert(sizeof(CombatPathDestinationLocation_8e9920) == 0x20, "CombatPathDestinationLocation_8e9920 size");

// A combat path made of a request and a destination. The merged CombatPathT is built on a CombatPath without a default constructor.
template <class Request, class Destination>
class CombatPathT_8e9920 : public CombatPath_8e9920, public Request, public Destination
{
public:
    CombatPathT_8e9920() {}
    ~CombatPathT_8e9920() override;

    std::uint32_t GetObjectType() override;  // 02
};

// The request half of a flying path. The merged CombatPathRequestFlight has neither a constructor nor these members.
class CombatPathRequestFlight_8e9920
{
public:
    CombatPathRequestFlight_8e9920();  // callee at 0x8daed0, merged as Unk8daed0::Function8daed0; declared only

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(CombatPathT_8e9920<CombatPathRequestFlight_8e9920, CombatPathDestinationLocation_8e9920>) == 0x68, "the allocation size the creator requests");
