// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object118ac0, Object133020, Object1aa2f0, Object2d9490, Part2d9490, Object317160, Part317160, Object4e4680, Object4e4690, Object4e46a0, Object4e46b0, Object4e46c0, Object4e46d0, Object4e46e0: GUESS(low) STANDIN; each class holds the functions that lie together and agree on its members
// AddSize, Get14, Get2A8, Get50, GetText20, GetText40: GUESS(low); named after the offsets they use
// unk00, unk08, unk10, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk14, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk18, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk20, unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238, unk240, unk248, unk250, unk258, unk260, unk268, unk270, unk278, unk28, unk280, unk288, unk290, unk298, unk2A0, unk2A8, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8: GUESS(low); named by offset. The types of the members the functions use follow the instructions, the others only fill the space
#pragma once

#include <cstdint>
#include <string>

class Object118ac0
{
public:
    const char* GetText20() const;
    const char* GetText40() const;

    std::uint8_t unk00[0x20];  // 00
    std::string  unk20;        // 20
    std::string  unk40;        // 40
};

class Object133020
{
public:
    const char* GetText20() const;

    std::uint8_t unk00[0x20];  // 00
    std::string  unk20;        // 20
};

class Object1aa2f0
{
public:
    std::int32_t Get2A8() const;

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
    std::uint64_t unk48;   // 48
    std::uint64_t unk50;   // 50
    std::uint64_t unk58;   // 58
    std::uint64_t unk60;   // 60
    std::uint64_t unk68;   // 68
    std::uint64_t unk70;   // 70
    std::uint64_t unk78;   // 78
    std::uint64_t unk80;   // 80
    std::uint64_t unk88;   // 88
    std::uint64_t unk90;   // 90
    std::uint64_t unk98;   // 98
    std::uint64_t unkA0;   // A0
    std::uint64_t unkA8;   // A8
    std::uint64_t unkB0;   // B0
    std::uint64_t unkB8;   // B8
    std::uint64_t unkC0;   // C0
    std::uint64_t unkC8;   // C8
    std::uint64_t unkD0;   // D0
    std::uint64_t unkD8;   // D8
    std::uint64_t unkE0;   // E0
    std::uint64_t unkE8;   // E8
    std::uint64_t unkF0;   // F0
    std::uint64_t unkF8;   // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    std::uint64_t unk270;  // 270
    std::uint64_t unk278;  // 278
    std::uint64_t unk280;  // 280
    std::uint64_t unk288;  // 288
    std::uint64_t unk290;  // 290
    std::uint64_t unk298;  // 298
    std::uint64_t unk2A0;  // 2A0
    std::int32_t  unk2A8;  // 2A8
};

// What Object2d9490 points to.
struct Part2d9490
{
    std::uint8_t unk00[0x50];  // 00
    std::int32_t unk50;        // 50
};

class Object2d9490
{
public:
    std::int32_t Get50() const;

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
    std::uint64_t unk48;   // 48
    std::uint64_t unk50;   // 50
    std::uint64_t unk58;   // 58
    std::uint64_t unk60;   // 60
    std::uint64_t unk68;   // 68
    std::uint64_t unk70;   // 70
    std::uint64_t unk78;   // 78
    std::uint64_t unk80;   // 80
    std::uint64_t unk88;   // 88
    std::uint64_t unk90;   // 90
    std::uint64_t unk98;   // 98
    std::uint64_t unkA0;   // A0
    std::uint64_t unkA8;   // A8
    std::uint64_t unkB0;   // B0
    std::uint64_t unkB8;   // B8
    std::uint64_t unkC0;   // C0
    std::uint64_t unkC8;   // C8
    std::uint64_t unkD0;   // D0
    std::uint64_t unkD8;   // D8
    std::uint64_t unkE0;   // E0
    std::uint64_t unkE8;   // E8
    std::uint64_t unkF0;   // F0
    std::uint64_t unkF8;   // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    Part2d9490*   unk130;  // 130
};

// What Object317160 points to.
struct Part317160
{
    std::uint8_t unk00[0x14];  // 00
    std::int32_t unk14;        // 14
};

class Object317160
{
public:
    std::int32_t Get14() const;

    std::uint8_t unk00[0x40];  // 00
    Part317160*  unk40;        // 40
};

class Object4e4680
{
public:
    bool AddSize();

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};

class Object4e4690
{
public:
    bool AddSize();

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};

class Object4e46a0
{
public:
    bool AddSize();

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};

class Object4e46b0
{
public:
    bool AddSize();

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};

class Object4e46c0
{
public:
    bool AddSize();

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};

class Object4e46d0
{
public:
    bool AddSize();

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};

class Object4e46e0
{
public:
    bool AddSize();

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};
