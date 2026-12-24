// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// First227da0, Base227da0, Whole227da0, First3404b0, Base3404b0, Whole3404b0, First4501d0, Base4501d0, Whole4501d0, First45ea90, Base45ea90, Whole45ea90, First464290, Base464290, Whole464290, First469440, Base469440, Whole469440: GUESS(low) STANDIN; named after their addresses
// Function10cbc0, Function1134f20, Function1134f30, Function1134f40, Function1134f50, Function1134f60, Function1134f70, Function1134f80, Function1134f90, Function1134fa0, Function11351a0, Function1135390, Function1135590, Function11bfb0, Function11db80, Function11de20, Function11e180, Function11e4b0, Function1205a0, Function1205c0, Function1205e0, Function120600, Function146e8d0, Function146ed30, Function1555540, Function155dd30, Function1e5a30, Function227da0, Function3404b0, Function4501d0, Function45ea90, Function464290, Function469440, Function9a0da0: GUESS(low); named after their addresses
// g_value20bc560: GUESS(low); named after their addresses
// a_base, a_id, a_value, a_object, a_first, a_second, a_third, a_fourth: GUESS(low)
// unk00: GUESS(low); named by offset
// unk08, unk10, unk18: GUESS(low); named by offset
#pragma once

#include <cstdint>

// What the functions below use.
void Function10cbc0(void* a_first, void* a_second);  // 0x10cbc0
void Function11e180(void* a_first, void* a_second);  // 0x11e180
void Function11e4b0(void* a_first, void* a_second);  // 0x11e4b0
void Function1e5a30(void* a_object);  // 0x1e5a30
void Function1134fa0(void* a_first, void* a_second, void* a_third, void* a_fourth);  // 0x1134fa0
void Function11351a0(void* a_first, void* a_second, void* a_third, void* a_fourth);  // 0x11351a0
void Function1135390(void* a_first, void* a_second, void* a_third, void* a_fourth);  // 0x1135390
void Function1135590(void* a_first, void* a_second, void* a_third, void* a_fourth);  // 0x1135590
void Function146e8d0(void* a_first, void* a_second, void* a_third, void* a_fourth);  // 0x146e8d0
void Function1555540(void* a_first, void* a_second, void* a_third, void* a_fourth);  // 0x1555540
extern void* g_value20bc560;  // 0x20bc560

void Function11bfb0(void*, void* a_first, void* a_second);
void Function11db80(void*, void* a_first, void* a_second);
void Function11de20(void*, void* a_first, void* a_second);
void Function1205a0(void*, void* a_first, void* a_second);
void Function1205c0(void*, void* a_first, void* a_second);
void Function1205e0(void*, void* a_first, void* a_second);
void Function120600(void*, void* a_first, void* a_second);
struct First227da0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Base227da0
{
    void* unk00;  // 00
};

struct Whole227da0 : First227da0, Base227da0
{
};

Whole227da0* Function227da0(Base227da0* a_base);
struct First3404b0
{
    std::uint64_t unk00;  // 00
};

struct Base3404b0
{
    void* unk00;  // 00
};

struct Whole3404b0 : First3404b0, Base3404b0
{
};

Whole3404b0* Function3404b0(Base3404b0* a_base);
struct First4501d0
{
    std::uint64_t unk00;  // 00
};

struct Base4501d0
{
    void* unk00;  // 00
};

struct Whole4501d0 : First4501d0, Base4501d0
{
};

Whole4501d0* Function4501d0(Base4501d0* a_base);
struct First45ea90
{
    std::uint64_t unk00;  // 00
};

struct Base45ea90
{
    void* unk00;  // 00
};

struct Whole45ea90 : First45ea90, Base45ea90
{
};

Whole45ea90* Function45ea90(Base45ea90* a_base);
struct First464290
{
    std::uint64_t unk00;  // 00
};

struct Base464290
{
    void* unk00;  // 00
};

struct Whole464290 : First464290, Base464290
{
};

Whole464290* Function464290(Base464290* a_base);
struct First469440
{
    std::uint64_t unk00;  // 00
};

struct Base469440
{
    void* unk00;  // 00
};

struct Whole469440 : First469440, Base469440
{
};

Whole469440* Function469440(Base469440* a_base);
void Function9a0da0();
void Function1134f20(void* a_first, void* a_second, void* a_third);
void Function1134f30(void* a_first, void* a_second, void* a_third);
void Function1134f40(void* a_first, void* a_second, void* a_third);
void Function1134f50(void* a_first, void* a_second, void* a_third);
void Function1134f60(void* a_first, void* a_second, void* a_fourth);
void Function1134f70(void* a_first, void* a_second, void* a_fourth);
void Function1134f80(void* a_first, void* a_second, void* a_fourth);
void Function1134f90(void* a_first, void* a_second, void* a_fourth);
void Function146ed30(void* a_first, void* a_second, void* a_fourth);
void Function155dd30(void* a_first, void* a_second, void* a_third);
