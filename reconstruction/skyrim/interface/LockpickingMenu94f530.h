// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names through the included header).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_o2.cpp:227
// BSInputDeviceManager, Functioncf97b0: declared in bsinput/BSInputDeviceManager_cf97b0.h
// g_inputDeviceManager3204b30: GUESS(low); named as in skyrim/interface/MapMenu_99cd70.h
// g_lockpickValue20baf54, ResetPick, Function94f000, Function94f380, Function94fd40, Function94e440, unkDC, flag11E: GUESS(low); named as in skyrim/interface/LockpickingMenu_94ef90.h
// LockpickingMenu94f530, AnimSequence94f530, Activate, OnAnimationFinished, OpenTutorial987240, kTutorialKeyboard, kTutorialGamepad, unk00, firstAnimation, afterFirst, unkA0, secondAnimation, afterSecond, resetAnimation, unkC0, unkE0, unk11F, tutorialShown, a_priority, a_startOver, a_weight, a_easeInTime, a_timeSync, a_transition, a_finished: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsinput/BSInputDeviceManager_cf97b0.h"

extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // data at 0x3204b30

// A tuning value that is set back to its full amount for a new pick.
extern float g_lockpickValue20baf54;  // data at 0x20baf54

// The numbers of the two lockpicking tutorials.
constexpr std::uint32_t kTutorialKeyboard = 0xED;
constexpr std::uint32_t kTutorialGamepad = 0xEE;

void OpenTutorial987240(std::uint32_t a_tutorial);  // callee at 0x987240

// An animation of the lock or the pick.
class AnimSequence94f530
{
public:
    bool Activate(char a_priority, bool a_startOver, float a_weight, float a_easeInTime, AnimSequence94f530* a_timeSync,
        bool a_transition);  // callee at 0xf57d50
};

// A partial view of the lockpicking menu.
class LockpickingMenu94f530
{
public:
    void OnAnimationFinished(AnimSequence94f530* a_finished);

    // Sets the tuning value back, clears the flag and runs the set-up steps of a pick again.
    void ResetPick()
    {
        g_lockpickValue20baf54 = 100.0f;
        flag11E = false;
        Function94f000();
        Function94f380();
        Function94fd40(unkDC);
        Function94e440();
    }

    void Function94f000();               // callee at 0x94f000
    void Function94f380();               // callee at 0x94f380
    void Function94fd40(float a_angle);  // callee at 0x94fd40
    void Function94e440();               // callee at 0x94e440

    std::uint8_t        unk00[0x90];      // 000
    AnimSequence94f530* firstAnimation;   // 090
    AnimSequence94f530* afterFirst;       // 098
    std::uint64_t       unkA0;            // 0A0
    AnimSequence94f530* secondAnimation;  // 0A8
    AnimSequence94f530* afterSecond;      // 0B0
    AnimSequence94f530* resetAnimation;   // 0B8
    std::uint8_t        unkC0[0x1C];      // 0C0
    float               unkDC;            // 0DC
    std::uint8_t        unkE0[0x3E];      // 0E0
    bool                flag11E;          // 11E
    bool                unk11F;           // 11F
    bool                tutorialShown;    // 120
};
static_assert(offsetof(LockpickingMenu94f530, resetAnimation) == 0xB8, "resetAnimation offset");
static_assert(offsetof(LockpickingMenu94f530, unkDC) == 0xDC, "unkDC offset");
static_assert(offsetof(LockpickingMenu94f530, tutorialShown) == 0x120, "tutorialShown offset");
