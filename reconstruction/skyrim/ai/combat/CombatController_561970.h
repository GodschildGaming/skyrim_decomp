// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CrashLogger PDB declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController, CombatController::handleCount, CombatController::cachedAttacker, CombatController::cachedTarget, CombatController::areas, CombatController::currentArea, CombatController::targetSelectors, CombatController::currentTargetSelector, CombatController::previousTargetSelector, CombatArea, CombatTargetSelector, AITimer, AITimer::aiTimer, AITimer::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController::RemoveTargetSelector, CombatController::ForceUpdateAreas, CombatController::UpdateAreas, CombatController::SelectCurrentArea, CombatController::ReleaseCachedActors, CombatArea::Update, CombatArea::UpdateIfExpired, CombatArea::Expire, CombatArea::timer, CombatArea::priority, CombatArea::valid, CombatArea::enabled: GUESS(low)
// CombatArray, CombatArray::data, CombatArray::capacity, CombatArray::unk0C, CombatArray::size, CombatArray::Find, CombatArray::Erase: GUESS(low) STANDIN
// FormHeader, FormHeader::unk08, CombatActor, CombatActorPtr, CombatActorPtr::ptr, a_other, held: GUESS(low) STANDIN; BSHandleRefObject is labelled in bscore/BSHandleRefObject.h
// kNotFound, kExpiredDuration, g_currentAITime324430c, a_selector, a_value, a_index, index, i, after, moved, area, best, bestPriority: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSHandleRefObject.h"
#include "../../../bscore/BSTArrayBase_86e2a0.h"
#include "../../../generated/crashlogger_pdb/types/AITimer.h"

class CombatTargetSelector;

// AI clock value of the current frame
extern float g_currentAITime324430c;

// Result of a search that found nothing.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// Timer duration that makes a timer count as elapsed.
constexpr float kExpiredDuration = -1.0f;

// A heap array of trivially movable elements.
template <class T>
struct CombatArray
{
    // Returns the position of the value, or kNotFound.
    std::uint32_t Find(const T& a_value) const
    {
        std::uint32_t index = kNotFound;
        for (std::uint32_t i = 0; i < size._size && index == kNotFound; ++i) {
            if (data[i] == a_value) {
                index = i;
            }
        }
        return index;
    }

    // Removes one element, moving a later one down.
    void Erase(std::uint32_t a_index)
    {
        const std::uint32_t after = size._size - a_index - 1;
        const std::uint32_t moved = after < 1 ? after : 1;
        size.RemoveElements(data, a_index, size._size - moved, moved, sizeof(T));
        --size._size;
    }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    BSTArrayBase  size;      // 10
};

// An area a combatant stays in or searches.
class CombatArea
{
public:
    virtual ~CombatArea();  // 00
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Update();  // 0B

    // Makes the update timer count as elapsed.
    void Expire() { timer.timer = kExpiredDuration; }

    // Updates a valid area once its timer has elapsed.
    void UpdateIfExpired()
    {
        if (g_currentAITime324430c - timer.aiTimer > timer.timer && valid) {
            Update();
        }
    }

    std::uint8_t unk08[0x18];  // 08
    AITimer      timer;        // 20
    std::int32_t priority;     // 28
    bool         valid;        // 2C
    bool         enabled;      // 2D
};
static_assert(offsetof(CombatArea, timer) == 0x20, "CombatArea::timer offset");

// The part of a reference that precedes its reference count.
struct FormHeader
{
    virtual ~FormHeader();
    std::uint8_t unk08[0x18];  // 08
};

// An actor as far as holding a counted reference to it needs.
struct CombatActor : FormHeader, p145::BSHandleRefObject
{
};

// A counted reference to an actor.
struct CombatActorPtr
{
    // Takes over a new pointer and drops the reference held before.
    CombatActorPtr& operator=(CombatActor* a_other)
    {
        if (ptr != a_other) {
            CombatActor* const held = ptr;
            ptr = a_other;
            if (held) {
                held->DecRefCount();
            }
        }
        return *this;
    }

    CombatActor* ptr;  // 00
};

class CombatController
{
public:
    // Drops a target selector from the controller's list.
    void RemoveTargetSelector(CombatTargetSelector* a_selector);  // compared: 0x561970

    // Expires every area timer, updates the areas and picks the current one.
    void ForceUpdateAreas();  // compared: 0x562db0

    // Drops one handle user and releases the cached actors with the last one.
    void ReleaseCachedActors();  // compared: 0x563770

    // Updates the areas whose timers have elapsed and picks the current one.
    void UpdateAreas();  // compared: 0x563dc0

    // Picks the enabled area with the highest priority.
    void SelectCurrentArea()
    {
        CombatArea*  best = nullptr;
        std::int32_t bestPriority = 0;
        for (std::uint32_t i = 0; i < areas.size._size; ++i) {
            CombatArea* const area = areas.data[i];
            if (area->valid && area->enabled && area->priority > bestPriority) {
                bestPriority = area->priority;
                best = area;
            }
        }
        currentArea = best;
    }

    std::uint8_t                       unk00[0x80];
    CombatArray<CombatArea*>           areas;                   // 80
    CombatArea*                        currentArea;             // 98
    CombatArray<CombatTargetSelector*> targetSelectors;         // A0
    CombatTargetSelector*              currentTargetSelector;   // B8
    CombatTargetSelector*              previousTargetSelector;  // C0
    std::uint32_t                      handleCount;             // C8
    std::int32_t                       unkCC;                   // CC
    CombatActorPtr                     cachedAttacker;          // D0
    CombatActorPtr                     cachedTarget;            // D8
};
static_assert(offsetof(CombatController, cachedTarget) == 0xD8, "cachedTarget offset");
