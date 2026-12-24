// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objectdf1f00, Partdf1f00, Objectdf1f80, Partdf1f80, Objecte92250, Parte92250, Objecte93090, Parte93090, Objectebb190, Partebb190, Objectebb360, Partebb360, Object12fc920, Object12fca90, Object159aec0, Object15f4ba0, Object15f5940, Part15f5940, Object15f5d50: GUESS(low) STANDIN; each class holds the functions that lie together and agree on its members
// Get14, Get168, Get2C, Get30, Get34, Get400, Get430, Get670, GetBC, GetC0, GetCC, GetEC, GetText20, GetText58, SetClamped9C, SetClampedA0, SetClampedA4, SetClampedA8: GUESS(low); named after the offsets they use
// unk00, unk08, unk10, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk14, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk18, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk20, unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238, unk240, unk248, unk250, unk258, unk260, unk268, unk270, unk278, unk28, unk280, unk288, unk290, unk298, unk2A0, unk2A8, unk2B0, unk2B8, unk2C, unk2C0, unk2C8, unk2D0, unk2D8, unk2E0, unk2E8, unk2F0, unk2F8, unk30, unk300, unk308, unk310, unk318, unk320, unk328, unk330, unk338, unk34, unk340, unk348, unk350, unk358, unk360, unk368, unk370, unk378, unk38, unk380, unk388, unk390, unk398, unk3A0, unk3A8, unk3B0, unk3B8, unk3C0, unk3C8, unk3D0, unk3D8, unk3E0, unk3E8, unk3F0, unk3F8, unk40, unk400, unk408, unk410, unk418, unk420, unk428, unk430, unk438, unk440, unk448, unk450, unk458, unk460, unk468, unk470, unk478, unk48, unk480, unk488, unk490, unk498, unk4A0, unk4A8, unk4B0, unk4B8, unk4C0, unk4C8, unk4D0, unk4D8, unk4E0, unk4E8, unk4F0, unk4F8, unk50, unk500, unk508, unk510, unk518, unk520, unk528, unk530, unk538, unk540, unk548, unk550, unk558, unk560, unk568, unk570, unk578, unk58, unk580, unk588, unk590, unk598, unk5A0, unk5A8, unk5B0, unk5B8, unk5C0, unk5C8, unk5D0, unk5D8, unk5E0, unk5E8, unk5F0, unk5F8, unk60, unk600, unk608, unk610, unk618, unk620, unk628, unk630, unk638, unk640, unk648, unk650, unk658, unk660, unk668, unk670, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unk9C, unkA0, unkA4, unkA8, unkAC, unkB0, unkB8, unkBC, unkC0, unkC8, unkCC, unkD0, unkD8, unkE0, unkE8, unkEC, unkF0, unkF8: GUESS(low); named by offset. The types of the members the functions use follow the instructions, the others only fill the space
#pragma once

#include <cstdint>
#include <string>

// What Objectdf1f00 points to.
struct Partdf1f00
{
    std::uint8_t unk00[0x30];  // 00
    std::int32_t unk30;        // 30
    std::int32_t unk34;        // 34
    std::uint8_t unk38[0xB4];  // 38
    std::int32_t unkEC;        // EC
};

class Objectdf1f00
{
public:
    std::int32_t GetEC() const;
    std::int32_t Get30() const;
    std::int32_t Get34() const;

    std::uint8_t unk00[0x28];  // 00
    Partdf1f00*  unk28;        // 28
};

// What Objectdf1f80 points to.
struct Partdf1f80
{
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
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
    std::uint64_t unk2F0;  // 2F0
    std::uint64_t unk2F8;  // 2F8
    std::uint64_t unk300;  // 300
    std::uint64_t unk308;  // 308
    std::uint64_t unk310;  // 310
    std::uint64_t unk318;  // 318
    std::uint64_t unk320;  // 320
    std::uint64_t unk328;  // 328
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    std::uint64_t unk340;  // 340
    std::uint64_t unk348;  // 348
    std::uint64_t unk350;  // 350
    std::uint64_t unk358;  // 358
    std::uint64_t unk360;  // 360
    std::uint64_t unk368;  // 368
    std::uint64_t unk370;  // 370
    std::uint64_t unk378;  // 378
    std::uint64_t unk380;  // 380
    std::uint64_t unk388;  // 388
    std::uint64_t unk390;  // 390
    std::uint64_t unk398;  // 398
    std::uint64_t unk3A0;  // 3A0
    std::uint64_t unk3A8;  // 3A8
    std::uint64_t unk3B0;  // 3B0
    std::uint64_t unk3B8;  // 3B8
    std::uint64_t unk3C0;  // 3C0
    std::uint64_t unk3C8;  // 3C8
    std::uint64_t unk3D0;  // 3D0
    std::uint64_t unk3D8;  // 3D8
    std::uint64_t unk3E0;  // 3E0
    std::uint64_t unk3E8;  // 3E8
    std::uint64_t unk3F0;  // 3F0
    std::uint64_t unk3F8;  // 3F8
    std::uint64_t unk400;  // 400
    std::uint64_t unk408;  // 408
    std::uint64_t unk410;  // 410
    std::uint64_t unk418;  // 418
    std::uint64_t unk420;  // 420
    std::uint64_t unk428;  // 428
    std::uint64_t unk430;  // 430
    std::uint64_t unk438;  // 438
    std::uint64_t unk440;  // 440
    std::uint64_t unk448;  // 448
    std::uint64_t unk450;  // 450
    std::uint64_t unk458;  // 458
    std::uint64_t unk460;  // 460
    std::uint64_t unk468;  // 468
    std::uint64_t unk470;  // 470
    std::uint64_t unk478;  // 478
    std::uint64_t unk480;  // 480
    std::uint64_t unk488;  // 488
    std::uint64_t unk490;  // 490
    std::uint64_t unk498;  // 498
    std::uint64_t unk4A0;  // 4A0
    std::uint64_t unk4A8;  // 4A8
    std::uint64_t unk4B0;  // 4B0
    std::uint64_t unk4B8;  // 4B8
    std::uint64_t unk4C0;  // 4C0
    std::uint64_t unk4C8;  // 4C8
    std::uint64_t unk4D0;  // 4D0
    std::uint64_t unk4D8;  // 4D8
    std::uint64_t unk4E0;  // 4E0
    std::uint64_t unk4E8;  // 4E8
    std::uint64_t unk4F0;  // 4F0
    std::uint64_t unk4F8;  // 4F8
    std::uint64_t unk500;  // 500
    std::uint64_t unk508;  // 508
    std::uint64_t unk510;  // 510
    std::uint64_t unk518;  // 518
    std::uint64_t unk520;  // 520
    std::uint64_t unk528;  // 528
    std::uint64_t unk530;  // 530
    std::uint64_t unk538;  // 538
    std::uint64_t unk540;  // 540
    std::uint64_t unk548;  // 548
    std::uint64_t unk550;  // 550
    std::uint64_t unk558;  // 558
    std::uint64_t unk560;  // 560
    std::uint64_t unk568;  // 568
    std::uint64_t unk570;  // 570
    std::uint64_t unk578;  // 578
    std::uint64_t unk580;  // 580
    std::uint64_t unk588;  // 588
    std::uint64_t unk590;  // 590
    std::uint64_t unk598;  // 598
    std::uint64_t unk5A0;  // 5A0
    std::uint64_t unk5A8;  // 5A8
    std::uint64_t unk5B0;  // 5B0
    std::uint64_t unk5B8;  // 5B8
    std::uint64_t unk5C0;  // 5C0
    std::uint64_t unk5C8;  // 5C8
    std::uint64_t unk5D0;  // 5D0
    std::uint64_t unk5D8;  // 5D8
    std::uint64_t unk5E0;  // 5E0
    std::uint64_t unk5E8;  // 5E8
    std::uint64_t unk5F0;  // 5F0
    std::uint64_t unk5F8;  // 5F8
    std::uint64_t unk600;  // 600
    std::uint64_t unk608;  // 608
    std::uint64_t unk610;  // 610
    std::uint64_t unk618;  // 618
    std::uint64_t unk620;  // 620
    std::uint64_t unk628;  // 628
    std::uint64_t unk630;  // 630
    std::uint64_t unk638;  // 638
    std::uint64_t unk640;  // 640
    std::uint64_t unk648;  // 648
    std::uint64_t unk650;  // 650
    std::uint64_t unk658;  // 658
    std::uint64_t unk660;  // 660
    std::uint64_t unk668;  // 668
    std::int32_t  unk670;  // 670
};

class Objectdf1f80
{
public:
    std::int32_t Get670() const;

    std::uint8_t unk00[0x20];  // 00
    Partdf1f80*  unk20;        // 20
};

// What Objecte92250 points to.
struct Parte92250
{
    std::uint8_t unk00[0x14];  // 00
    std::int32_t unk14;        // 14
};

class Objecte92250
{
public:
    std::int32_t Get14() const;

    std::uint8_t unk00[0x8];  // 00
    Parte92250*  unk08;       // 08
};

// What Objecte93090 points to.
struct Parte93090
{
    std::uint8_t unk00[0x2C];  // 00
    std::int32_t unk2C;        // 2C
};

class Objecte93090
{
public:
    std::int32_t Get2C() const;

    Parte93090* unk00;  // 00
};

// What Objectebb190 points to.
struct Partebb190
{
    std::uint8_t unk00[0xCC];  // 00
    std::int32_t unkCC;        // CC
};

class Objectebb190
{
public:
    std::int32_t GetCC() const;

    Partebb190* unk00;  // 00
};

// What Objectebb360 points to.
struct Partebb360
{
    std::uint8_t unk00[0xBC];  // 00
    std::int32_t unkBC;        // BC
    std::int32_t unkC0;        // C0
};

class Objectebb360
{
public:
    std::int32_t GetC0() const;
    std::int32_t GetBC() const;

    Partebb360* unk00;  // 00
};

class Object12fc920
{
public:
    std::int32_t Get400() const;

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
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
    std::uint64_t unk2F0;  // 2F0
    std::uint64_t unk2F8;  // 2F8
    std::uint64_t unk300;  // 300
    std::uint64_t unk308;  // 308
    std::uint64_t unk310;  // 310
    std::uint64_t unk318;  // 318
    std::uint64_t unk320;  // 320
    std::uint64_t unk328;  // 328
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    std::uint64_t unk340;  // 340
    std::uint64_t unk348;  // 348
    std::uint64_t unk350;  // 350
    std::uint64_t unk358;  // 358
    std::uint64_t unk360;  // 360
    std::uint64_t unk368;  // 368
    std::uint64_t unk370;  // 370
    std::uint64_t unk378;  // 378
    std::uint64_t unk380;  // 380
    std::uint64_t unk388;  // 388
    std::uint64_t unk390;  // 390
    std::uint64_t unk398;  // 398
    std::uint64_t unk3A0;  // 3A0
    std::uint64_t unk3A8;  // 3A8
    std::uint64_t unk3B0;  // 3B0
    std::uint64_t unk3B8;  // 3B8
    std::uint64_t unk3C0;  // 3C0
    std::uint64_t unk3C8;  // 3C8
    std::uint64_t unk3D0;  // 3D0
    std::uint64_t unk3D8;  // 3D8
    std::uint64_t unk3E0;  // 3E0
    std::uint64_t unk3E8;  // 3E8
    std::uint64_t unk3F0;  // 3F0
    std::uint64_t unk3F8;  // 3F8
    std::int32_t  unk400;  // 400
};

class Object12fca90
{
public:
    std::int32_t Get430() const;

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
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
    std::uint64_t unk2F0;  // 2F0
    std::uint64_t unk2F8;  // 2F8
    std::uint64_t unk300;  // 300
    std::uint64_t unk308;  // 308
    std::uint64_t unk310;  // 310
    std::uint64_t unk318;  // 318
    std::uint64_t unk320;  // 320
    std::uint64_t unk328;  // 328
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    std::uint64_t unk340;  // 340
    std::uint64_t unk348;  // 348
    std::uint64_t unk350;  // 350
    std::uint64_t unk358;  // 358
    std::uint64_t unk360;  // 360
    std::uint64_t unk368;  // 368
    std::uint64_t unk370;  // 370
    std::uint64_t unk378;  // 378
    std::uint64_t unk380;  // 380
    std::uint64_t unk388;  // 388
    std::uint64_t unk390;  // 390
    std::uint64_t unk398;  // 398
    std::uint64_t unk3A0;  // 3A0
    std::uint64_t unk3A8;  // 3A8
    std::uint64_t unk3B0;  // 3B0
    std::uint64_t unk3B8;  // 3B8
    std::uint64_t unk3C0;  // 3C0
    std::uint64_t unk3C8;  // 3C8
    std::uint64_t unk3D0;  // 3D0
    std::uint64_t unk3D8;  // 3D8
    std::uint64_t unk3E0;  // 3E0
    std::uint64_t unk3E8;  // 3E8
    std::uint64_t unk3F0;  // 3F0
    std::uint64_t unk3F8;  // 3F8
    std::uint64_t unk400;  // 400
    std::uint64_t unk408;  // 408
    std::uint64_t unk410;  // 410
    std::uint64_t unk418;  // 418
    std::uint64_t unk420;  // 420
    std::uint64_t unk428;  // 428
    std::int32_t  unk430;  // 430
};

class Object159aec0
{
public:
    std::int32_t Get168() const;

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
    std::int32_t  unk168;  // 168
};

class Object15f4ba0
{
public:
    const char* GetText58() const;

    std::uint8_t unk00[0x58];  // 00
    std::string  unk58;        // 58
};

// What Object15f5940 points to.
struct Part15f5940
{
    std::uint8_t unk00[0x20];  // 00
    std::string  unk20;        // 20
};

class Object15f5940
{
public:
    const char* GetText20() const;
    void SetClampedA8(float a_value);
    void SetClampedA4(float a_value);
    void SetClampedA0(float a_value);

    std::uint8_t unk00[0xA0];  // 00
    float        unkA0;        // A0
    float        unkA4;        // A4
    float        unkA8;        // A8
    std::uint8_t unkAC[0x4];   // AC
    Part15f5940* unkB0;        // B0
};

class Object15f5d50
{
public:
    void SetClamped9C(float a_value);

    std::uint8_t unk00[0x9C];  // 00
    float        unk9C;        // 9C
};
