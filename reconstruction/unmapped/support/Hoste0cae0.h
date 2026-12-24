// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Tablee0cae0, Membere0cae0, Attache0cae0, Hoste0cae0, Stepe0cae0, Setupe0cae0, g_tablee0cae0, unk00, member: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Tablee0cae0;

struct Membere0cae0
{
    void Attache0cae0(const Tablee0cae0* a_table);

    void* unk00;  // 00
};

struct Hoste0cae0
{
    void Stepe0cae0();
    void Setupe0cae0();

    std::uint8_t unk00[0x20];  // 00
    Membere0cae0 member;       // 20
};

extern const Tablee0cae0 g_tablee0cae0;
