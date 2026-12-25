// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESForm, TESObjectREFR: STANDIN EXE_RTTI
// Player_762950, RefBase_762950, Target_762950, RefPtr_762950, g_state_762950, g_formId_762950, g_player_762950, g_targetTime_762950, g_pos_762950, LookupForm_762950, ApplyTarget_762950, AcquireTarget_762950, NotifyTarget_762950, Function762950: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm {
public:
    virtual ~TESForm();
};

class TESObjectREFR : public TESForm {
};

struct Player_762950 {
    std::uint8_t unk00[0x5C];
    float value5C;
};
static_assert(offsetof(Player_762950, value5C) == 0x5C, "Player_762950::value5C offset");

struct RefBase_762950 {
    virtual void Slot0();
    virtual void DeleteThis();
    // volatile: required by _InterlockedDecrement parameter type
    volatile long refCount08;
};
static_assert(offsetof(RefBase_762950, refCount08) == 0x8, "RefBase_762950::refCount08 offset");

struct Target_762950 {
    std::uint8_t unk00[0x20];
    RefBase_762950 ref20;
};
static_assert(offsetof(Target_762950, ref20) == 0x20, "Target_762950::ref20 offset");

struct RefPtr_762950 {
    Target_762950* ptr;

    RefPtr_762950()
        : ptr(nullptr)
    {
    }

    ~RefPtr_762950()
    {
        if (ptr != nullptr) {
            RefBase_762950* ref = &ptr->ref20;
            // Atomically decrements the reference count and releases when the low 10 bits reach zero.
            if ((_InterlockedDecrement(&ref->refCount08) & 0x3FF) == 0) {
                ref->DeleteThis();
            }
        }
    }
};

extern std::uint32_t g_state_762950;
extern std::uint32_t g_formId_762950;
extern Player_762950* g_player_762950;
extern float g_targetTime_762950;
extern std::uint8_t g_pos_762950[];

TESForm* LookupForm_762950(std::uint32_t formId);
void ApplyTarget_762950(TESObjectREFR* form, void* pos);
bool AcquireTarget_762950(Player_762950* player, RefPtr_762950* outPtr);
void NotifyTarget_762950(Target_762950* target, std::uint32_t arg1, bool arg2);

void Function762950(std::uint32_t state);
