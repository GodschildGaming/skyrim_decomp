// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Accessor1064d00, Accessor10bf440, Accessor10c530, Accessor111ad0, Accessor111ae0, Accessor118bb0, Accessor11a460, Accessor11a5a0, Accessor11f03f0, Accessor120870, Accessor125a6c0, Accessor1291bf0, Accessor12c280, Accessor135820, Accessor1360a0, Accessor137280, Accessor1407a0, Accessor1415d0, Accessor159ae80, Accessor159af50, Accessor15d00f0, Accessor15fa570, Accessor1611390, Accessor19c620, Accessor19c800, Accessor32f5e0, Accessor32f5f0, Accessor384eb0, Accessor384ec0, Accessor3950f0, Accessor395130, Accessor395170, Accessor3951b0, Accessor3951f0, Accessor4f4cc0, Accessor502bd0, Accessor570290, Accessor62e5d0, Accessor62e5e0, Accessor62e5f0, Accessor62e7c0, Accessor62e7d0, Accessor62e7e0, Accessor992eb0, Accessora7d180, Accessora86dd0, Accessorbc47f0, Accessorcd3520, Accessord36ab0, Accessorded2c0, Accessoreb04a0, Accessoref9b80: GUESS(low) STANDIN; named after their addresses
// Link502bd0, Link992eb0, Linkcd3520, Link10bf440, Link11f03f0: GUESS(low) STANDIN
// IsKind, Reset, Get, GetOfKind, IsEmpty, value, kind, head, next: GUESS(low)
// At, GetCount, GetObject, GetNothing, data, first, last, a_index, a_object: GUESS(low)
// unk00, unk98, unkA0: GUESS(low); named by offset
// unk08, unk10, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk18, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk20, unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238, unk240, unk248, unk250, unk258, unk260, unk268, unk270, unk278, unk28, unk280, unk288, unk290, unk298, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8: GUESS(low); named by offset
#pragma once

#include <cstdint>

// Objects with one small function each.
struct Accessor10c530
{
    void* Get() const;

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
    void* value;  // 100
};

struct Accessor111ad0
{
    void** At(std::uint32_t a_index) const;

    void** data;  // 00
};

struct Accessor111ae0
{
    void** At(std::uint32_t a_index) const;

    void** data;  // 00
};

struct Accessor118bb0
{
    std::uint64_t GetCount() const;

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
    void**       first;  // 110
    void**       last;   // 118
};

struct Accessor11a460
{
    void** At(std::uint32_t a_index) const;

    void** data;  // 00
};

struct Accessor11a5a0
{
    void** At(std::uint32_t a_index) const;

    void** data;  // 00
};

struct Accessor120870
{
    std::uint64_t GetCount() const;

    std::uint8_t unk00[0x20];  // 00
    void**       first;  // 20
    void**       last;   // 28
};

struct Accessor12c280
{
    void** At(std::uint32_t a_index) const;

    void** data;  // 00
};

struct Accessor135820
{
    std::uint64_t GetCount() const;

    std::uint8_t unk00[0xA0];  // 00
    void**       first;  // A0
    void**       last;   // A8
};

struct Accessor1360a0
{
    void** At(std::uint32_t a_index) const;

    void** data;  // 00
};

struct Accessor137280
{
    void** At(std::uint32_t a_index) const;

    void** data;  // 00
};

struct Accessor1407a0
{
    std::uint64_t GetCount() const;

    std::uint8_t unk00[0x58];  // 00
    void**       first;  // 58
    void**       last;   // 60
};

struct Accessor1415d0
{
    std::uint64_t GetCount() const;

    std::uint8_t unk00[0x38];  // 00
    void**       first;  // 38
    void**       last;   // 40
};

struct Accessor19c620
{
    std::uint32_t GetObject(void*, void*& a_object);
};

struct Accessor19c800
{
    void GetNothing(void*& a_object);
};

struct Accessor32f5e0
{
    void Reset();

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
    std::int32_t value;  // 200
};

struct Accessor32f5f0
{
    void Reset();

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
    std::int32_t value;  // 100
};

struct Accessor384eb0
{
    std::uint32_t GetObject(void*, void*& a_object);
};

struct Accessor384ec0
{
    void GetNothing(void*& a_object);
};

struct Accessor3950f0
{
    void* GetOfKind() const;

    std::uint8_t unk00[0x90];  // 00
    void* value;  // 90
    std::uint8_t unk98[0x18];  // 98
    std::int8_t kind;  // B0
};

struct Accessor395130
{
    void* GetOfKind() const;

    std::uint8_t unk00[0x90];  // 00
    void* value;  // 90
    std::uint8_t unk98[0x18];  // 98
    std::int8_t kind;  // B0
};

struct Accessor395170
{
    void* GetOfKind() const;

    std::uint8_t unk00[0x90];  // 00
    void* value;  // 90
    std::uint8_t unk98[0x18];  // 98
    std::int8_t kind;  // B0
};

struct Accessor3951b0
{
    void* GetOfKind() const;

    std::uint8_t unk00[0x90];  // 00
    void* value;  // 90
    std::uint8_t unk98[0x18];  // 98
    std::int8_t kind;  // B0
};

struct Accessor3951f0
{
    void* GetOfKind() const;

    std::uint8_t unk00[0x98];  // 00
    void* value;  // 98
    std::uint8_t unkA0[0x10];  // A0
    std::int8_t kind;  // B0
};

struct Accessor4f4cc0
{
    bool IsKind() const;

    std::uint8_t unk00[0x5C];  // 00
    std::int8_t value;  // 5C
};

struct Link502bd0
{
    Link502bd0* next;  // 00
};

struct Accessor502bd0
{
    bool IsEmpty() const;

    Link502bd0* head;  // 00
};

struct Accessor570290
{
    void Reset();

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
    std::uint32_t unk158;  // 158
    std::int32_t value;  // 15C
};

struct Accessor62e5d0
{
    std::uint32_t GetObject(void*, void*& a_object);
};

struct Accessor62e5e0
{
    std::uint32_t GetObject(void*, void*& a_object);
};

struct Accessor62e5f0
{
    std::uint32_t GetObject(void*, void*& a_object);
};

struct Accessor62e7c0
{
    void GetNothing(void*& a_object);
};

struct Accessor62e7d0
{
    void GetNothing(void*& a_object);
};

struct Accessor62e7e0
{
    void GetNothing(void*& a_object);
};

struct Link992eb0
{
    Link992eb0* next;  // 00
};

struct Accessor992eb0
{
    bool IsEmpty() const;

    Link992eb0* head;  // 00
};

struct Accessora7d180
{
    bool IsKind() const;

    std::uint8_t unk00[0x8];  // 00
    std::int8_t value;  // 08
};

struct Accessora86dd0
{
    bool IsKind() const;

    std::uint8_t unk00[0x8];  // 00
    std::int8_t value;  // 08
};

struct Accessorbc47f0
{
    void Reset();

    std::uint8_t unk00[0x20];  // 00
    std::uint64_t value;  // 20
};

struct Linkcd3520
{
    Linkcd3520* next;  // 00
};

struct Accessorcd3520
{
    bool IsEmpty() const;

    Linkcd3520* head;  // 00
};

struct Accessord36ab0
{
    void Reset();

    std::uint8_t unk00[0x8];  // 00
    std::uint64_t value;  // 08
};

struct Accessorded2c0
{
    void Reset();

    std::uint8_t unk00[0x10];  // 00
    std::uint64_t value;  // 10
};

struct Accessoreb04a0
{
    bool IsKind() const;

    std::uint8_t unk00[0x9];  // 00
    std::int8_t value;  // 09
};

struct Accessoref9b80
{
    void Reset();

    std::uint8_t unk00[0x10];  // 00
    std::uint64_t value;  // 10
};

struct Accessor1064d00
{
    void Reset();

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
    std::uint32_t unk298;  // 298
    float value;  // 29C
};

struct Link10bf440
{
    Link10bf440* next;  // 00
};

struct Accessor10bf440
{
    bool IsEmpty() const;

    Link10bf440* head;  // 00
};

struct Link11f03f0
{
    Link11f03f0* next;  // 00
};

struct Accessor11f03f0
{
    bool IsEmpty() const;

    Link11f03f0* head;  // 00
};

struct Accessor125a6c0
{
    void GetNothing(void*& a_object);
};

struct Accessor1291bf0
{
    std::uint32_t GetObject(void*, void*& a_object);
};

struct Accessor159ae80
{
    void* Get() const;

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
    void* value;  // 170
};

struct Accessor159af50
{
    void* Get() const;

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
    void* value;  // 190
};

struct Accessor15d00f0
{
    void Reset();

    std::uint8_t unk00[0x58];  // 00
    std::uint64_t value;  // 58
};

struct Accessor15fa570
{
    std::uint64_t GetCount() const;

    std::uint8_t unk00[0x58];  // 00
    void**       first;  // 58
    void**       last;   // 60
};

struct Accessor1611390
{
    void Reset();

    std::uint8_t unk00[0x98];  // 00
    std::int32_t value;  // 98
};
