// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; the four functions follow the merged Obj1257860.cpp.
// SPDX-License-Identifier: CC0-1.0
// Obj1254520, Function1254520, Function1254ab0, Function1254ce0, Function1256730, enabled, ready, list, unk00, unk08, unk0B, unkD0, unkE0: GUESS(low) STANDIN; the owner is unknown
// List1254520, Function12bfa00, Function12bfe40, List12c5ac0, Function12c5ac0, a_key, a_callback, a_option, id: GUESS(low) STANDIN; the two objects that take the callbacks, named after their functions
// Event1254520, Event1254ab0: GUESS(low); what the two kinds of callback receive. The image has separate cleanup code for the callback type of 0x1254520, so it is not the type the other three take
// Key1257860: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include "Obj1257860.h"

// What the callbacks receive.
class Event1254520;
class Event1254ab0;

// Takes keyed callbacks, with an option that the callers below fix.
class List1254520
{
public:
    std::size_t Function12bfa00(Key1257860 a_key, std::function<void(Event1254ab0*)> a_callback, bool a_option);
    std::size_t Function12bfe40(Key1257860 a_key, std::function<void(Event1254ab0*)> a_callback, bool a_option);
};

// Takes keyed callbacks without an option.
class List12c5ac0
{
public:
    std::size_t Function12c5ac0(Key1257860 a_key, std::function<void(Event1254520*)> a_callback);
};

class Obj1254520
{
public:
    std::size_t Function1254520(Key1257860 a_key, std::function<void(Event1254520*)> a_callback);  // compared: 0x1254520
    std::size_t Function1254ab0(Key1257860 a_key, std::function<void(Event1254ab0*)> a_callback);  // compared: 0x1254ab0
    std::size_t Function1254ce0(Key1257860 a_key, std::function<void(Event1254ab0*)> a_callback);  // compared: 0x1254ce0
    std::size_t Function1256730(Key1257860 a_key, std::function<void(Event1254ab0*)> a_callback);  // compared: 0x1256730

    void*         unk00;        // 00
    std::uint8_t  unk08;        // 08
    bool          enabled;      // 09
    bool          ready;        // 0A
    std::uint8_t  unk0B[0xBD];  // 0B
    List1254520*  list;         // C8
    std::uint64_t unkD0[2];     // D0
    List12c5ac0*  unkE0;        // E0
};
static_assert(offsetof(Obj1254520, enabled) == 0x09, "Obj1254520::enabled offset");
static_assert(offsetof(Obj1254520, ready) == 0x0A, "Obj1254520::ready offset");
static_assert(offsetof(Obj1254520, list) == 0xC8, "Obj1254520::list offset");
static_assert(offsetof(Obj1254520, unkE0) == 0xE0, "Obj1254520::unkE0 offset");
