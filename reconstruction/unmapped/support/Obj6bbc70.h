// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMagicCaster::Unk_00 to ActorMagicCaster::Unk_17, ActorMagicCaster::Function18, Obj6bbc70, Obj6bbc70::Visit, Obj6bbc70::unk00, Obj6bbc70::actor, Obj6bbc70::sources, Obj6bbc70::unk18, Obj6bbc70::collect, a_castingSource, a_argument: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_674b70.h"

// The caster an actor uses for one casting source; only the slot called here is named.
class ActorMagicCaster
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Function18(void* a_argument);  // 18
};

// Either records which casting sources have a caster, or calls the recorded casters.
class Obj6bbc70
{
public:
    bool Visit(std::int32_t a_castingSource);  // compared: 0x6bbc70

    void* unk00;           // 00
    Actor* actor;          // 08
    std::uint8_t sources;  // 10
    void* unk18;           // 18
    bool collect;          // 20
};
static_assert(offsetof(Obj6bbc70, collect) == 0x20, "Obj6bbc70::collect offset");
