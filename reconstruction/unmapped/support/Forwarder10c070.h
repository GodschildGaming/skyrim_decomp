// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Forwarder10c070, Target10c070, Forwarder118bd0, Target118bd0, Forwarder12a600, Target12a600, Forwarder12a7c0, Target12a7c0, Forwarder24a0d0, Target24a0d0, Forwarder2c86d0, Target2c86d0, Forwarder2ff020, Target2ff020, Forwarder38ea70, Target38ea70, Forwarder390ac0, Target390ac0, Forwarder4bc1b0, Target4bc1b0, Forwarder516720, Target516720, Forwarder609670, Target609670, Forwarder681d90, Target681d90, Forwarder7ec8a0, Target7ec8a0, Forwardera6a7e0, Targeta6a7e0, Forwarderab7720, Targetab7720, Forwarderb4b790, Targetb4b790, Forwarderb4b7a0, Targetb4b7a0, Forwarderb4b7b0, Targetb4b7b0, Forwarderb5c2f0, Targetb5c2f0: GUESS(low) STANDIN; each class holds functions that lie together and use the same member
// Forward10c070, Forward12a600, Forward12a7c0, Forward2c86d0, Forward2ff020, Forward38ea70, Forward390ac0, Forward4bc1b0, Forward516720, Forward609670, Forward681d90, Forward7ec8a0, Forwarda6a7e0, Forwardab7720, Forwardb5c2f0, Function10bd30, Function11dfdd0, Function159ec0, Function16e590, Function2015f0, Function20d150, Function390ad0, Function518bb0, Function60b770, Function6ea070, Functiona6cf60, Functionab1590, Functionb80270, Get100, Get110, Get128, Get200: GUESS(low); named after their address, or the offset they return
// a_first, a_second, a_third: GUESS(low); the types only follow the registers the called functions read
// unk00, unk08, unk10, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk18, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk20, unk200, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8: GUESS(low); named by offset
#pragma once

#include <cstdint>

struct Target10c070
{
    void Function10bd30();
};

class Forwarder10c070
{
public:
    void Forward10c070();

    std::uint8_t unk00[0x8];  // 00
    Target10c070* unk08;  // 08
};

struct Target118bd0
{
    std::uint8_t unk00;  // 00
};

class Forwarder118bd0
{
public:
    Target118bd0* Get128();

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
    Target118bd0 unk128;  // 128
};

struct Target12a600
{
    void Function10bd30();
};

class Forwarder12a600
{
public:
    void Forward12a600();

    std::uint8_t unk00[0x8];  // 00
    Target12a600* unk08;  // 08
};

struct Target12a7c0
{
    void Function10bd30();
};

class Forwarder12a7c0
{
public:
    void Forward12a7c0();

    std::uint8_t unk00[0x8];  // 00
    Target12a7c0* unk08;  // 08
};

struct Target24a0d0
{
    std::uint8_t unk00;  // 00
};

class Forwarder24a0d0
{
public:
    Target24a0d0* Get200();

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
    Target24a0d0 unk200;  // 200
};

struct Target2c86d0
{
    void Function16e590();
};

class Forwarder2c86d0
{
public:
    void Forward2c86d0();

    std::uint8_t unk00[0x48];  // 00
    Target2c86d0 unk48;  // 48
};

struct Target2ff020
{
    void Function159ec0(void* a_first);
};

class Forwarder2ff020
{
public:
    void Forward2ff020(void* a_first);

    std::uint8_t unk00[0x70];  // 00
    Target2ff020 unk70;  // 70
};

struct Target38ea70
{
    void Function20d150(void* a_first);
};

class Forwarder38ea70
{
public:
    void Forward38ea70(void* a_first);

    std::uint8_t unk00[0x8];  // 00
    Target38ea70 unk08;  // 08
};

struct Target390ac0
{
    void Function390ad0(void* a_first);
};

class Forwarder390ac0
{
public:
    void Forward390ac0(void* a_first);

    std::uint8_t unk00[0x70];  // 00
    Target390ac0 unk70;  // 70
};

struct Target4bc1b0
{
    void Function11dfdd0(void* a_first, void* a_second, void* a_third);
};

class Forwarder4bc1b0
{
public:
    void Forward4bc1b0(void* a_first, void* a_second, void* a_third);

    std::uint8_t unk00[0x28];  // 00
    Target4bc1b0 unk28;  // 28
};

struct Target516720
{
    std::int32_t Function518bb0(void* a_first);
};

class Forwarder516720
{
public:
    std::int32_t Forward516720(void* a_first);

    std::uint8_t unk00[0x10];  // 00
    Target516720* unk10;  // 10
};

struct Target609670
{
    void Function60b770();
};

class Forwarder609670
{
public:
    void Forward609670();

    std::uint8_t unk00[0x20];  // 00
    Target609670* unk20;  // 20
};

struct Target681d90
{
    void Function6ea070();
};

class Forwarder681d90
{
public:
    void Forward681d90();

    std::uint8_t unk00[0xF8];  // 00
    Target681d90* unkF8;  // F8
};

struct Target7ec8a0
{
    void Function2015f0();
};

class Forwarder7ec8a0
{
public:
    void Forward7ec8a0();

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
    Target7ec8a0* unk1E0;  // 1E0
};

struct Targeta6a7e0
{
    void Functiona6cf60(void* a_first);
};

class Forwardera6a7e0
{
public:
    void Forwarda6a7e0(void* a_first);

    std::uint8_t unk00[0x8];  // 00
    Targeta6a7e0* unk08;  // 08
};

struct Targetab7720
{
    std::int32_t Functionab1590(void* a_first);
};

class Forwarderab7720
{
public:
    std::int32_t Forwardab7720(void* a_first);

    std::uint8_t unk00[0x18];  // 00
    Targetab7720* unk18;  // 18
};

struct Targetb4b790
{
    std::uint8_t unk00;  // 00
};

class Forwarderb4b790
{
public:
    Targetb4b790* Get100();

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
    Targetb4b790 unk100;  // 100
};

struct Targetb4b7a0
{
    std::uint8_t unk00;  // 00
};

class Forwarderb4b7a0
{
public:
    Targetb4b7a0* Get100();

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
    Targetb4b7a0 unk100;  // 100
};

struct Targetb4b7b0
{
    std::uint8_t unk00;  // 00
};

class Forwarderb4b7b0
{
public:
    Targetb4b7b0* Get110();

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
    Targetb4b7b0 unk110;  // 110
};

struct Targetb5c2f0
{
    void Functionb80270(void* a_first, void* a_second, void* a_third);
};

class Forwarderb5c2f0
{
public:
    void Forwardb5c2f0(void* a_first, void* a_second, void* a_third);

    std::uint8_t unk00[0xE8];  // 00
    Targetb5c2f0* unkE8;  // E8
};
