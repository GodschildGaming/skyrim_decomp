// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sub_a88780, Sub_a88780::unk00, Sub_a88780::Execute, Sub_a88780::GetError, Obj_a88780, Obj_a88780::unk00, Obj_a88780::flag08, Obj_a88780::unk09, Obj_a88780::sub10, Obj_a88780::Run, Functiona88780, a_self, a_arg1, a_arg2, a_arg3, a_flag, a_outStr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

struct Sub_a88780
{
    std::uint8_t unk00;  // 00

    bool        Execute(void* a_arg1, void* a_arg2, void* a_arg3, std::uint8_t a_flag);
    std::string GetError();
};

struct Obj_a88780
{
    std::uint8_t unk00[0x08];  // 00
    std::uint8_t flag08;       // 08
    std::uint8_t unk09[0x07];  // 09
    Sub_a88780   sub10;        // 10
};
static_assert(offsetof(Obj_a88780, flag08) == 0x08, "Obj_a88780::flag08 offset");
static_assert(offsetof(Obj_a88780, sub10) == 0x10, "Obj_a88780::sub10 offset");

bool Functiona88780(Obj_a88780* a_self, void* a_arg1, void* a_arg2, void* a_arg3, std::string* a_outStr);  // compared: 0xa88780
