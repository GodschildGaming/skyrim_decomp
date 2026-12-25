// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_13d49e0, Key_13d49e0, Data_13d49e0, Target_13d49e0, g_key_20d61c8, g_data_1b0bc00, HasValue_1308e30, GetValue_1308c10, SetValue_13d3060, Function13d49e0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

struct Item_13d49e0;
struct Key_13d49e0;
struct Data_13d49e0;

struct Target_13d49e0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(const Data_13d49e0* a_data);
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10(std::uint64_t a_code);
};

extern const Key_13d49e0  g_key_20d61c8;
extern const Data_13d49e0 g_data_1b0bc00;

bool          HasValue_1308e30(Item_13d49e0* a_item);                                                            // callee: 0x1308e30
std::uint64_t GetValue_1308c10(Item_13d49e0* a_item);                                                            // callee: 0x1308c10
void          SetValue_13d3060(Target_13d49e0* a_target, const Key_13d49e0* a_key, const std::uint64_t* a_val);  // callee: 0x13d3060

void Function13d49e0(Target_13d49e0* a_target, std::shared_ptr<Item_13d49e0> a_item, bool a_suppressError);  // compared: 0x13d49e0
