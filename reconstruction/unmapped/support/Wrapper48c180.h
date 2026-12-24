// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Interface1207f0, Interface126780, Interface1599410, Interface1599420, Interface159acb0, Interface1619da0, Interface4b10c0, Wrapper1187570, Wrapper1187580, Wrapper1187590, Wrapper11875a0, Wrapper11875b0, Wrapper11875c0, Wrapper15f9d40, Wrapper1619a50, Wrapper48c180, Wrapper6e0660, Wrapperc5b150, Wrappercdd7c0, Wrappere121d0, Wrappere121f0, Wrappere12210: GUESS(low) STANDIN; named after their addresses
// Interface1187570, Interface1187580, Interface1187590, Interface11875a0, Interface11875b0, Interface11875c0, Interface1207f0, Interface126780, Interface1599410, Interface1599420, Interface159acb0, Interface15f9d40, Interface1619a50, Interface1619da0, Interface48c180, Interface4b10c0, Interface6e0660, Interfacec5b150, Interfacecdd7c0, Interfacee121d0, Interfacee121f0, Interfacee12210: GUESS(low) STANDIN; only the slots up to the one used are declared
// target: GUESS(low)
// Call02, Call03, Call04, Call06, Call07, Call08, Call09, Call0A, Call0B, Call0E, Call0F, Call10, Call16, Call19, Call1B, Call1C, Call1D, Call1E, Call1F, Call20, Call22, Call23, Call24, Call25, Function00, Function01, Function02, Function03, Function04, Function05, Function06, Function07, Function08, Function09, Function0A, Function0B, Function0C, Function0D, Function0E, Function0F, Function10, Function11, Function12, Function13, Function14, Function15, Function16, Function17, Function18, Function19, Function1A, Function1B, Function1C, Function1D, Function1E, Function1F, Function20, Function21, Function22, Function23, Function24, Function25: GUESS(low); named after their slots in the table
// unk00, unk08, unk10, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk18, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk20, unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238, unk240, unk248, unk250, unk258, unk260, unk268, unk270, unk278, unk28, unk280, unk288, unk290, unk298, unk2A0, unk2A8, unk2B0, unk2B8, unk2C0, unk2C8, unk2D0, unk2D8, unk2E0, unk2E8, unk2F0, unk2F8, unk30, unk300, unk308, unk310, unk318, unk320, unk328, unk330, unk338, unk340, unk348, unk350, unk358, unk360, unk368, unk370, unk378, unk38, unk380, unk388, unk390, unk398, unk3A0, unk3A8, unk3B0, unk3B8, unk3C0, unk3C8, unk3D0, unk3D8, unk3E0, unk3E8, unk3F0, unk3F8, unk40, unk400, unk408, unk410, unk418, unk420, unk428, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8: GUESS(low); named by offset
#pragma once

#include <cstdint>

// Objects that pass a call on to a virtual function.
class Interface1207f0
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
    virtual void Function09();
    virtual void Function0A();
    virtual void Function0B();
    virtual void Function0C();
    virtual void Function0D();
    virtual void Function0E();
    virtual void Function0F();
    virtual void Function10();
    virtual void Function11();
    virtual void Function12();
    virtual void Function13();
    virtual void Function14();
    virtual void Function15();
    virtual void Function16();
    virtual void Function17();
    virtual void Function18();
    virtual void Function19();
    virtual void Function1A();
    virtual void Function1B();
    virtual void Function1C();
    virtual void Function1D();
    virtual void Function1E();
    virtual void Function1F();
    virtual void Function20();
    virtual void Function21();
    virtual void Function22();

    void Call22();
};

class Interface126780
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();

    void Call06();
};

class Interface48c180
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
};

class Wrapper48c180
{
public:
    void Call08();

    std::uint8_t unk00[0x8];  // 00
    Interface48c180* target;  // 08
};

class Interface4b10c0
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
    virtual void Function09();
    virtual void Function0A();
    virtual void Function0B();
    virtual void Function0C();
    virtual void Function0D();
    virtual void Function0E();
    virtual void Function0F();
    virtual void Function10();
    virtual void Function11();
    virtual void Function12();
    virtual void Function13();
    virtual void Function14();
    virtual void Function15();
    virtual void Function16();
    virtual void Function17();
    virtual void Function18();
    virtual void Function19();
    virtual void Function1A();
    virtual void Function1B();
    virtual void Function1C();
    virtual void Function1D();
    virtual void Function1E();
    virtual void Function1F();
    virtual void Function20();
    virtual void Function21();
    virtual void Function22();
    virtual void Function23();
    virtual void Function24();
    virtual void Function25();

    void Call25();
};

class Interface6e0660
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
};

class Wrapper6e0660
{
public:
    void Call04();

    std::uint8_t unk00[0x10];  // 00
    Interface6e0660* target;  // 10
};

class Interfacec5b150
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
    virtual void Function09();
    virtual void Function0A();
    virtual void Function0B();
    virtual void Function0C();
    virtual void Function0D();
    virtual void Function0E();
    virtual void Function0F();
    virtual void Function10();
    virtual void Function11();
    virtual void Function12();
    virtual void Function13();
    virtual void Function14();
    virtual void Function15();
    virtual void Function16();
    virtual void Function17();
    virtual void Function18();
    virtual void Function19();
    virtual void Function1A();
    virtual void Function1B();
    virtual void Function1C();
    virtual void Function1D();
    virtual void Function1E();
    virtual void Function1F();
    virtual void Function20();
    virtual void Function21();
    virtual void Function22();
    virtual void Function23();
    virtual void Function24();
};

class Wrapperc5b150
{
public:
    void Call02();
    void Call03();
    void Call24();
    void Call23();
    void Call22();
    void Call20();
    void Call1F();
    void Call1E();
    void Call1D();
    void Call1C();
    void Call1B();
    void Call19();
    void Call07();
    void Call08();

    Interfacec5b150* target;  // 00
};

class Interfacecdd7c0
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
};

class Wrappercdd7c0
{
public:
    void Call02();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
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
    Interfacecdd7c0* target;  // 430
};

class Interfacee121d0
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
    virtual void Function09();
};

class Wrappere121d0
{
public:
    void Call09();

    std::uint8_t unk00[0x8];  // 00
    Interfacee121d0* target;  // 08
};

class Interfacee121f0
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
    virtual void Function09();
    virtual void Function0A();
};

class Wrappere121f0
{
public:
    void Call0A();

    std::uint8_t unk00[0x8];  // 00
    Interfacee121f0* target;  // 08
};

class Interfacee12210
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
    virtual void Function09();
    virtual void Function0A();
    virtual void Function0B();
};

class Wrappere12210
{
public:
    void Call0B();

    std::uint8_t unk00[0x8];  // 00
    Interfacee12210* target;  // 08
};

class Interface1187570
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
};

class Wrapper1187570
{
public:
    void Call02();

    Interface1187570* target;  // 00
};

class Interface1187580
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
};

class Wrapper1187580
{
public:
    void Call02();

    Interface1187580* target;  // 00
};

class Interface1187590
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
};

class Wrapper1187590
{
public:
    void Call02();

    Interface1187590* target;  // 00
};

class Interface11875a0
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
};

class Wrapper11875a0
{
public:
    void Call02();

    Interface11875a0* target;  // 00
};

class Interface11875b0
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
};

class Wrapper11875b0
{
public:
    void Call02();

    Interface11875b0* target;  // 00
};

class Interface11875c0
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
};

class Wrapper11875c0
{
public:
    void Call02();

    Interface11875c0* target;  // 00
};

class Interface1599410
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
    virtual void Function09();
    virtual void Function0A();
    virtual void Function0B();
    virtual void Function0C();
    virtual void Function0D();
    virtual void Function0E();
    virtual void Function0F();

    void Call0F();
};

class Interface1599420
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
    virtual void Function09();
    virtual void Function0A();
    virtual void Function0B();
    virtual void Function0C();
    virtual void Function0D();
    virtual void Function0E();
    virtual void Function0F();
    virtual void Function10();

    void Call10();
};

class Interface159acb0
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
    virtual void Function09();
    virtual void Function0A();
    virtual void Function0B();
    virtual void Function0C();
    virtual void Function0D();
    virtual void Function0E();
    virtual void Function0F();
    virtual void Function10();
    virtual void Function11();
    virtual void Function12();
    virtual void Function13();
    virtual void Function14();
    virtual void Function15();
    virtual void Function16();

    void Call16();
};

class Interface15f9d40
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
};

class Wrapper15f9d40
{
public:
    void Call03();

    Interface15f9d40* target;  // 00
};

class Interface1619a50
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
};

class Wrapper1619a50
{
public:
    void Call02();

    Interface1619a50* target;  // 00
};

class Interface1619da0
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
    virtual void Function09();
    virtual void Function0A();
    virtual void Function0B();
    virtual void Function0C();
    virtual void Function0D();
    virtual void Function0E();

    void Call0E();
};
