// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120b890, Part120b890, Function120b890, Slot00, Slot01, a_first, a_second, a_third, a_fourth, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Part120b890
{
public:
    virtual void Slot00();                                                              // 00
    virtual void Slot01(void* a_first, void* a_second, void* a_third, void* a_fourth);  // 01
};

class Obj120b890
{
public:
    void Function120b890(void* a_first, void* a_second, void* a_third, void* a_fourth);

    std::uint64_t unk00;  // 00
    Part120b890* unk08;  // 08
};
