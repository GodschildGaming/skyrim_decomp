// Source exposure: mixed (the pinned image listing; through BSWin32SystemUtility_1598ef0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// InputListener_60fc00, SingletonPart60fc00, instance, Services15999d0, GetServices15999d0, Function60fc70, callback, unk000: GUESS(low) STANDIN
// BSWin32SystemUtility, GetProcessUtility: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsinput/BSWin32SystemUtility_1598ef0.h"

// Remembers the one instance of the class that derives from it for as long as that instance lives.
template <class T>
class SingletonPart60fc00
{
public:
    SingletonPart60fc00() { instance = static_cast<T*>(this); }
    ~SingletonPart60fc00() { instance = nullptr; }

    static T* instance;  // data at 0x3220b68
};

struct Services15999d0
{
    std::uint8_t unk000[0x6B0];  // 000
    void (*callback)();          // 6B0
};
static_assert(offsetof(Services15999d0, callback) == 0x6B0, "callback offset");

Services15999d0* GetServices15999d0();  // callee at 0x15999d0
void             Function60fc70();      // address taken: 0x60fc70

class InputListener_60fc00 : public SingletonPart60fc00<InputListener_60fc00>
{
public:
    InputListener_60fc00();
};

template <>
InputListener_60fc00* SingletonPart60fc00<InputListener_60fc00>::instance;
