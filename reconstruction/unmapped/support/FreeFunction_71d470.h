// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function71d470, SubB0_71d470, BaseForm_71d470, Package_71d470, TargetActor_71d470, Actor_71d470, TestBit_71d470, g_player_71d470, HasAggroRadius_1dede0, CheckA_6a41c0, IsCombatTarget_6c9f60, CheckB_68c110, GetPackage_721f50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubB0_71d470 {
    std::uint8_t unk00;
};

struct BaseForm_71d470 {
    std::uint8_t unk00[0xB0];
    SubB0_71d470 subB0;
};
static_assert(offsetof(BaseForm_71d470, subB0) == 0xB0, "BaseForm_71d470::subB0 offset mismatch");

struct Package_71d470 {
    std::uint8_t unk00[0x24];
    std::uint8_t type;
};
static_assert(offsetof(Package_71d470, type) == 0x24, "Package_71d470::type offset mismatch");

// Tests whether the bit at index bit is set in flags.
inline bool TestBit_71d470(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1u) != 0;
}

struct TargetActor_71d470 {
    virtual void V000(); virtual void V001(); virtual void V002(); virtual void V003();
    virtual void V004(); virtual void V005(); virtual void V006(); virtual void V007();
    virtual void V008(); virtual void V009(); virtual void V00A(); virtual void V00B();
    virtual void V00C(); virtual void V00D(); virtual void V00E(); virtual void V00F();
    virtual void V010(); virtual void V011(); virtual void V012(); virtual void V013();
    virtual void V014(); virtual void V015(); virtual void V016(); virtual void V017();
    virtual void V018(); virtual void V019(); virtual void V01A(); virtual void V01B();
    virtual void V01C(); virtual void V01D(); virtual void V01E(); virtual void V01F();
    virtual void V020(); virtual void V021(); virtual void V022(); virtual void V023();
    virtual void V024(); virtual void V025(); virtual void V026(); virtual void V027();
    virtual void V028(); virtual void V029(); virtual void V02A(); virtual void V02B();
    virtual void V02C(); virtual void V02D(); virtual void V02E(); virtual void V02F();
    virtual void V030(); virtual void V031(); virtual void V032(); virtual void V033();
    virtual void V034(); virtual void V035(); virtual void V036(); virtual void V037();
    virtual void V038(); virtual void V039(); virtual void V03A(); virtual void V03B();
    virtual void V03C(); virtual void V03D(); virtual void V03E(); virtual void V03F();
    virtual void V040(); virtual void V041(); virtual void V042(); virtual void V043();
    virtual void V044(); virtual void V045(); virtual void V046(); virtual void V047();
    virtual void V048(); virtual void V049(); virtual void V04A(); virtual void V04B();
    virtual void V04C(); virtual void V04D(); virtual void V04E(); virtual void V04F();
    virtual void V050(); virtual void V051(); virtual void V052(); virtual void V053();
    virtual void V054(); virtual void V055(); virtual void V056(); virtual void V057();
    virtual void V058(); virtual void V059(); virtual void V05A(); virtual void V05B();
    virtual void V05C(); virtual void V05D(); virtual void V05E(); virtual void V05F();
    virtual void V060(); virtual void V061(); virtual void V062(); virtual void V063();
    virtual void V064(); virtual void V065(); virtual void V066(); virtual void V067();
    virtual void V068(); virtual void V069(); virtual void V06A(); virtual void V06B();
    virtual void V06C(); virtual void V06D(); virtual void V06E(); virtual void V06F();
    virtual void V070(); virtual void V071(); virtual void V072(); virtual void V073();
    virtual void V074(); virtual void V075(); virtual void V076(); virtual void V077();
    virtual void V078(); virtual void V079(); virtual void V07A(); virtual void V07B();
    virtual void V07C(); virtual void V07D(); virtual void V07E(); virtual void V07F();
    virtual void V080(); virtual void V081(); virtual void V082(); virtual void V083();
    virtual void V084(); virtual void V085(); virtual void V086(); virtual void V087();
    virtual void V088(); virtual void V089(); virtual void V08A(); virtual void V08B();
    virtual void V08C(); virtual void V08D(); virtual void V08E(); virtual void V08F();
    virtual void V090(); virtual void V091(); virtual void V092(); virtual void V093();
    virtual void V094(); virtual void V095(); virtual void V096(); virtual void V097();
    virtual void V098();
    virtual bool Vfunc99(bool arg);

    // Returns whether this target actor is flagged via Vfunc99.
    bool IsDead()
    {
        return Vfunc99(false);
    }
};

struct Actor_71d470 : TargetActor_71d470 {
    std::uint8_t unk08[0x38];
    BaseForm_71d470* baseForm;
    std::uint8_t unk48[0xB0];
    void* process;
    std::uint8_t unk100[0x104];
    std::uint32_t flags204;

    virtual void V09A(); virtual void V09B(); virtual void V09C(); virtual void V09D();
    virtual void V09E(); virtual void V09F(); virtual void V0A0(); virtual void V0A1();
    virtual void V0A2(); virtual void V0A3(); virtual void V0A4(); virtual void V0A5();
    virtual void V0A6(); virtual void V0A7(); virtual void V0A8(); virtual void V0A9();
    virtual void V0AA(); virtual void V0AB(); virtual void V0AC(); virtual void V0AD();
    virtual void V0AE(); virtual void V0AF(); virtual void V0B0(); virtual void V0B1();
    virtual void V0B2(); virtual void V0B3(); virtual void V0B4(); virtual void V0B5();
    virtual void V0B6(); virtual void V0B7(); virtual void V0B8(); virtual void V0B9();
    virtual void V0BA(); virtual void V0BB(); virtual void V0BC(); virtual void V0BD();
    virtual void V0BE(); virtual void V0BF(); virtual void V0C0(); virtual void V0C1();
    virtual void V0C2(); virtual void V0C3(); virtual void V0C4(); virtual void V0C5();
    virtual void V0C6(); virtual void V0C7(); virtual void V0C8(); virtual void V0C9();
    virtual void V0CA(); virtual void V0CB(); virtual void V0CC(); virtual void V0CD();
    virtual void V0CE(); virtual void V0CF(); virtual void V0D0(); virtual void V0D1();
    virtual void V0D2(); virtual void V0D3(); virtual void V0D4(); virtual void V0D5();
    virtual void V0D6(); virtual void V0D7(); virtual void V0D8(); virtual void V0D9();
    virtual void V0DA(); virtual void V0DB(); virtual void V0DC(); virtual void V0DD();
    virtual void V0DE(); virtual void V0DF(); virtual void V0E0(); virtual void V0E1();
    virtual void V0E2();
    virtual bool VfuncE3();

    // Returns whether bit 11 of flags204 is set.
    bool IgnoresPlayer() const
    {
        return TestBit_71d470(flags204, 11u);
    }
};
static_assert(offsetof(Actor_71d470, baseForm) == 0x40, "Actor_71d470::baseForm offset mismatch");
static_assert(offsetof(Actor_71d470, process) == 0xF8, "Actor_71d470::process offset mismatch");
static_assert(offsetof(Actor_71d470, flags204) == 0x204, "Actor_71d470::flags204 offset mismatch");

extern TargetActor_71d470* g_player_71d470;

bool HasAggroRadius_1dede0(SubB0_71d470* aiForm);
bool CheckA_6a41c0(Actor_71d470* self, TargetActor_71d470* other, std::uint32_t mode);
bool IsCombatTarget_6c9f60(Actor_71d470* self, TargetActor_71d470* other);
bool CheckB_68c110(Actor_71d470* self, TargetActor_71d470* other, bool flag);
Package_71d470* GetPackage_721f50(void* process);
bool Function71d470(Actor_71d470* self, TargetActor_71d470* other);
