// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Arg_5999a0, Obj_5999a0, Callback_5999a0, Manager_5999a0: GUESS(low) STANDIN
// Function5999a0, CallbackFn_1254e20, IsReady_59b400, LookupObj_5869a0, Fallback_599890, MakeCallback_5999a0: GUESS(low)
// Arg_5999a0::unk00, Arg_5999a0::label, Arg_5999a0::unk20, Obj_5999a0::unk00, Obj_5999a0::field68: GUESS(low)
// Callback_5999a0::fn, Callback_5999a0::flags, Manager_5999a0::HandleWithData, Manager_5999a0::HandleDefault: GUESS(low)
// g_manager_32049c0, g_emptyString_1b58020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Arg_5999a0
{
    Arg_5999a0(const Arg_5999a0& other);  // external callee: 0x584b00
    ~Arg_5999a0();                        // external callee: 0x125ad10

    std::uint8_t unk00[0x18];             // 00
    const char*  label;                   // 18
    std::uint8_t unk20[0x08];             // 20
};
static_assert(offsetof(Arg_5999a0, label) == 0x18, "Arg_5999a0::label offset");
static_assert(sizeof(Arg_5999a0) == 0x28, "Arg_5999a0 size");

struct Obj_5999a0
{
    std::uint8_t unk00[0x68];  // 00
    void*        field68;      // 68
};
static_assert(offsetof(Obj_5999a0, field68) == 0x68, "Obj_5999a0::field68 offset");

struct Callback_5999a0
{
    void (*fn)();         // 00
    std::uint32_t flags;  // 08
};
static_assert(sizeof(Callback_5999a0) == 0x10, "Callback_5999a0 size");

struct Manager_5999a0
{
    std::int64_t HandleWithData(std::uint32_t code, Arg_5999a0* arg, void* data);                  // external callee: 0x5f54f0
    std::int64_t HandleDefault(std::uint32_t code, const char* label, const Callback_5999a0* cb);  // external callee: 0x5f4380
};

extern Manager_5999a0* g_manager_32049c0;
extern const char      g_emptyString_1b58020[];

void         CallbackFn_1254e20();                      // external symbol: 0x1254e20
bool         IsReady_59b400(Arg_5999a0 arg);            // external callee: 0x59b400
Obj_5999a0*  LookupObj_5869a0(const Arg_5999a0* arg);   // external callee: 0x5869a0
std::int64_t Fallback_599890(Arg_5999a0 arg);           // external callee: 0x599890

inline Callback_5999a0 MakeCallback_5999a0()
{
    Callback_5999a0 cb;
    cb.fn = &CallbackFn_1254e20;
    cb.flags = 0;
    return cb;
}

std::int64_t Function5999a0(Arg_5999a0 arg);            // compared: 0x5999a0
