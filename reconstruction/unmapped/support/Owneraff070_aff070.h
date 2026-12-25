// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneraff070, Functionaff070, Itemaff070, Unk_00, Unk_01, Unk_02, Unk_03, a_items, a_count, a_time, a_owner: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

class Owneraff070;

class Itemaff070
{
public:
    virtual void Unk_00();                                   // 00
    virtual void Unk_01();                                   // 01
    virtual void Unk_02();                                   // 02
    virtual void Unk_03(Owneraff070* a_owner, float a_time);  // 03
};

// An empty class: the function only passes its object on.
class Owneraff070
{
public:
    // Calls slot 03 of every non-null item among the first a_count, passing this object and a_time.
    void Functionaff070(Itemaff070** a_items, std::int32_t a_count, float a_time);  // compared: 0xaff070
};
