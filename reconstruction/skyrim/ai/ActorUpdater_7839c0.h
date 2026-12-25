// Source exposure: mixed (community and sibling declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorUpdater_7839c0, UpdatePlayer, Player_7839c0, Player_7839c0::Unk7D, FrameTime_7839c0, Get, VATS::PlayerTimeScale8082d0, g_player3230778, g_vats31a5720, g_frameTime3275608, enabled1E6, unk000, a_seconds: GUESS(low) STANDIN
// Player_7839c0::Unk00 to Player_7839c0::Unk7C: GUESS(low) STANDIN; placeholders that keep the slot order
// VATS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

// The player; only the slot that takes the elapsed time is used.
class Player_7839c0
{
public:
    virtual void Unk00(); virtual void Unk01(); virtual void Unk02(); virtual void Unk03(); virtual void Unk04(); virtual void Unk05();
    virtual void Unk06(); virtual void Unk07(); virtual void Unk08(); virtual void Unk09(); virtual void Unk0A(); virtual void Unk0B();
    virtual void Unk0C(); virtual void Unk0D(); virtual void Unk0E(); virtual void Unk0F(); virtual void Unk10(); virtual void Unk11();
    virtual void Unk12(); virtual void Unk13(); virtual void Unk14(); virtual void Unk15(); virtual void Unk16(); virtual void Unk17();
    virtual void Unk18(); virtual void Unk19(); virtual void Unk1A(); virtual void Unk1B(); virtual void Unk1C(); virtual void Unk1D();
    virtual void Unk1E(); virtual void Unk1F(); virtual void Unk20(); virtual void Unk21(); virtual void Unk22(); virtual void Unk23();
    virtual void Unk24(); virtual void Unk25(); virtual void Unk26(); virtual void Unk27(); virtual void Unk28(); virtual void Unk29();
    virtual void Unk2A(); virtual void Unk2B(); virtual void Unk2C(); virtual void Unk2D(); virtual void Unk2E(); virtual void Unk2F();
    virtual void Unk30(); virtual void Unk31(); virtual void Unk32(); virtual void Unk33(); virtual void Unk34(); virtual void Unk35();
    virtual void Unk36(); virtual void Unk37(); virtual void Unk38(); virtual void Unk39(); virtual void Unk3A(); virtual void Unk3B();
    virtual void Unk3C(); virtual void Unk3D(); virtual void Unk3E(); virtual void Unk3F(); virtual void Unk40(); virtual void Unk41();
    virtual void Unk42(); virtual void Unk43(); virtual void Unk44(); virtual void Unk45(); virtual void Unk46(); virtual void Unk47();
    virtual void Unk48(); virtual void Unk49(); virtual void Unk4A(); virtual void Unk4B(); virtual void Unk4C(); virtual void Unk4D();
    virtual void Unk4E(); virtual void Unk4F(); virtual void Unk50(); virtual void Unk51(); virtual void Unk52(); virtual void Unk53();
    virtual void Unk54(); virtual void Unk55(); virtual void Unk56(); virtual void Unk57(); virtual void Unk58(); virtual void Unk59();
    virtual void Unk5A(); virtual void Unk5B(); virtual void Unk5C(); virtual void Unk5D(); virtual void Unk5E(); virtual void Unk5F();
    virtual void Unk60(); virtual void Unk61(); virtual void Unk62(); virtual void Unk63(); virtual void Unk64(); virtual void Unk65();
    virtual void Unk66(); virtual void Unk67(); virtual void Unk68(); virtual void Unk69(); virtual void Unk6A(); virtual void Unk6B();
    virtual void Unk6C(); virtual void Unk6D(); virtual void Unk6E(); virtual void Unk6F(); virtual void Unk70(); virtual void Unk71();
    virtual void Unk72(); virtual void Unk73(); virtual void Unk74(); virtual void Unk75(); virtual void Unk76(); virtual void Unk77();
    virtual void Unk78(); virtual void Unk79(); virtual void Unk7A(); virtual void Unk7B(); virtual void Unk7C();
    virtual void Unk7D(float a_seconds);  // 7D
};

// The targeting mode; the class, the global and the call are named as in the merged ActorProcess_724450.h.
class VATS
{
public:
    float PlayerTimeScale8082d0();  // callee at 0x8082d0
};

extern NiPointer<Player_7839c0> g_player3230778;     // data at 0x3230778
extern VATS*                    g_vats31a5720;       // data at 0x31a5720
extern float                    g_frameTime3275608;  // data at 0x3275608

// The length of the current frame.
class FrameTime_7839c0
{
public:
    static float Get() { return g_frameTime3275608; }
};

// Runs the actors every frame; only the switch that the player update reads is declared.
class ActorUpdater_7839c0
{
public:
    void UpdatePlayer();

    std::uint8_t unk000[0x1E6];  // 000
    bool         enabled1E6;     // 1E6
};
static_assert(offsetof(ActorUpdater_7839c0, enabled1E6) == 0x1E6, "ActorUpdater_7839c0::enabled1E6 offset");
