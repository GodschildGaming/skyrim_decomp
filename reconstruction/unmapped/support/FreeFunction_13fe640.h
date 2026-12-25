// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13fe640, Block13fe640, State13fe640, Handler13fe640, Context13fe640, Visitor13fe640, gKey1_13fe640, gKey2_13fe640, gKey3_13fe640, Callback13fe640, Apply, Lookup, Visit, Unk_00, data, first, second, unk150, context, arg3, arg4, a_context, a_state, a_arg3, a_arg4, a_block, a_key, a_out, a_callback, a_target, a_flag: GUESS(low)
#pragma once

#include <cstdint>

struct Block13fe640
{
    std::uint8_t data[0xA8];  // 00
};

struct State13fe640
{
    Block13fe640 first;   // 000
    Block13fe640 second;  // 0A8
    std::uint8_t unk150;  // 150
};

struct Handler13fe640
{
    void Apply(Block13fe640* a_block, void* a_arg3, void* a_arg4);
};

struct Context13fe640
{
    std::int32_t Lookup(const void* a_key, Handler13fe640** a_out);
};

struct Visitor13fe640
{
    Visitor13fe640(Context13fe640* a_context, void* a_arg3, void* a_arg4)
        : context(a_context)
        , arg3(a_arg3)
        , arg4(a_arg4)
    {
    }

    virtual void Unk_00() {}  // 00

    bool Visit(const void* a_key, void (*a_callback)(), void* a_target, bool a_flag);

    Context13fe640* context;  // 08
    void* arg3;               // 10
    void* arg4;               // 18
};

extern const char gKey1_13fe640[];
extern const char gKey2_13fe640[];
extern const char gKey3_13fe640[];

void Callback13fe640();

void Function13fe640(Context13fe640* a_context, State13fe640* a_state, void* a_arg3, void* a_arg4);  // compared: 0x13fe640
