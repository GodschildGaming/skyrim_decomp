// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; the four functions follow the merged Obj1257860.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x1254520 Obj1254520::Function1254520
// 0x1254ab0 Obj1254520::Function1254ab0
// 0x1254ce0 Obj1254520::Function1254ce0
// 0x1256730 Obj1254520::Function1256730
// Adapted bodies: the four functions, after Obj1257860::Add of unmapped/support/Obj1257860.cpp
#include "Obj1254520_1254520.h"

// Hands copies of the key and callback to the object at 0xE0 when both flags are set and that object exists. Returns
// what it returns, or -1 when it was not called.
std::size_t Obj1254520::Function1254520(Key1257860 a_key, std::function<void(Event1254520*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && ready && unkE0) {
        id = unkE0->Function12c5ac0(a_key, a_callback);
    }
    return id;
}

// Hands copies of the key and callback to the list with the option off, when enabled and the list exists. Returns what
// the list returns, or -1 when it was not called.
std::size_t Obj1254520::Function1254ab0(Key1257860 a_key, std::function<void(Event1254ab0*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12bfa00(a_key, a_callback, false);
    }
    return id;
}

// The same as Function1254ab0 with the option on.
std::size_t Obj1254520::Function1254ce0(Key1257860 a_key, std::function<void(Event1254ab0*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12bfa00(a_key, a_callback, true);
    }
    return id;
}

// The same as Function1254ab0, through another function of the list.
std::size_t Obj1254520::Function1256730(Key1257860 a_key, std::function<void(Event1254ab0*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12bfe40(a_key, a_callback, false);
    }
    return id;
}
