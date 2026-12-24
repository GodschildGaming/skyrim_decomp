// Source exposure: mixed (community lock declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_window, a_text: GUESS(low); parameter names
// Obj196ad0, Function196ad0, Obj196ad0Counter, Obj196ad0Manager, Obj196ad0Thread, Obj196ad0Window, Count, TaskCount, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, postProcessing, unk00, unk08, unk68, unk70, unk14, unk18, unk1C, unkA0, lock, thread, window, loaderThread: GUESS(low)
// SetWindowTextA: OBSERVED; Windows function the image imports
// g_state196ad0, kSkippedState196ad0, g_titleNeedsReset196ad0, g_manager196ad0, g_windowData196ad0, g_windowTitle196ad0, gProgressFormat196ad0, kTextSize196ad0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"

extern "C" __declspec(dllimport) int __stdcall SetWindowTextA(void* a_window, const char* a_text);

// A queue that reports how many entries it holds.
class Obj196ad0Counter
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual std::uint32_t Count();
};

// The task system, whose counter for post processing sits at 0xE0.
class Obj196ad0Manager
{
public:
    virtual void Unk_00();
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
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual std::int32_t TaskCount();

    std::uint8_t      unk08[0xD8];     // 08
    Obj196ad0Counter* postProcessing;  // E0
};
static_assert(offsetof(Obj196ad0Manager, postProcessing) == 0xE0, "post processing counter offset");

// The thread the loader owns, a BackgroundProcessThread (reconstruction/bscore/BackgroundProcessThread.h,
// which types neither member): its own count of entries in work and its queue.
struct Obj196ad0Thread
{
    std::uint8_t      unk00[0x68];  // 00
    // volatile: BackgroundProcessThread raises and lowers this count with interlocked steps
    volatile std::uint32_t unk68;  // 68
    Obj196ad0Counter* unk70;        // 70
};

// The record that holds the game window.
struct Obj196ad0Window
{
    std::uint8_t unk00[0x18];  // 00
    void*        window;       // 18
};

extern std::int32_t      g_state196ad0;
extern bool              g_titleNeedsReset196ad0;
extern Obj196ad0Manager* g_manager196ad0;
extern Obj196ad0Window*  g_windowData196ad0;
extern const char*       g_windowTitle196ad0;
extern const char        gProgressFormat196ad0[];  // progress line: references, background, tasks, post processing

// Value of the state global in which nothing is reported.
constexpr std::int32_t kSkippedState196ad0 = 1;
constexpr std::uint32_t kTextSize196ad0 = 0x104;

class Obj196ad0
{
public:
    void Function196ad0();  // compared: 0x196ad0

    std::uint8_t     unk00[0x14];  // 00
    std::int32_t     unk14;        // 14
    std::int32_t     unk18;        // 18
    std::uint8_t     unk1C[0x7C];  // 1C
    BSReadWriteLock  lock;         // 98
    std::uint8_t     unkA0[0x10];  // A0
    Obj196ad0Thread* thread;       // B0
};
static_assert(offsetof(Obj196ad0, lock) == 0x98, "lock offset");
static_assert(offsetof(Obj196ad0, thread) == 0xB0, "thread offset");
