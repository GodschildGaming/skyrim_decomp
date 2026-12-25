// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object32045f0, Release00, Functionbc7f40, Functionbc5100, g_id32678bc, g_id32678cc, g_object32045f0, FunctionECE880, a_flag, a_flags, a_id, a_removed, value: GUESS(low) STANDIN; the object's class is not identified
#pragma once

#include <cstdint>

class Object32045f0
{
public:
    virtual void Release00(std::uint32_t a_flags);  // 00

    void Functionbc7f40(bool a_flag);  // callee at 0xbc7f40
};

extern std::uint32_t g_id32678bc;      // data at 0x32678bc
extern std::uint32_t g_id32678cc;      // data at 0x32678cc
extern Object32045f0* g_object32045f0;  // data at 0x32045f0

bool FunctionECE880(std::uint32_t a_id, void*& a_removed);  // callee at 0xece880

void Functionbc5100();  // compared: 0xbc5100
