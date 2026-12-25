// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SoundHandle_6f6cd0, SoundDef_6f6cd0, Desc_6f6cd0, Holder220_6f6cd0, Sub08_6f6cd0, Sub10_6f6cd0, Obj_6f6cd0, VTable_6f6cd0, VObj_6f6cd0, AudioMgr_6f6cd0, g_invalidSoundID20cc2f0, IsPlaying_cc9730, GetAudioMgr_cca610, BuildSound_ccb320, SetNode_cc9bb0, Play_cc95d0, Function6f6cd0, soundID00, unk00, soundDef20, desc110, holder220, sound308, sub08, sub10, getNode380, vtable00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AudioMgr_6f6cd0;
struct VObj_6f6cd0;

struct SoundHandle_6f6cd0
{
    std::uint32_t soundID00;
};

struct SoundDef_6f6cd0
{
    std::uint8_t unk00[0x8];
};

struct Desc_6f6cd0
{
    std::uint8_t    unk00[0x20];
    SoundDef_6f6cd0 soundDef20;
};
static_assert(offsetof(Desc_6f6cd0, soundDef20) == 0x20, "Desc_6f6cd0::soundDef20");

struct Holder220_6f6cd0
{
    std::uint8_t unk00[0x110];
    Desc_6f6cd0* desc110;
};
static_assert(offsetof(Holder220_6f6cd0, desc110) == 0x110, "Holder220_6f6cd0::desc110");

struct Sub08_6f6cd0
{
    std::uint8_t      unk00[0x220];
    Holder220_6f6cd0** holder220;
};
static_assert(offsetof(Sub08_6f6cd0, holder220) == 0x220, "Sub08_6f6cd0::holder220");

struct Sub10_6f6cd0
{
    std::uint8_t       unk00[0x308];
    SoundHandle_6f6cd0 sound308;
};
static_assert(offsetof(Sub10_6f6cd0, sound308) == 0x308, "Sub10_6f6cd0::sound308");

struct Obj_6f6cd0
{
    std::uint8_t  unk00[0x8];
    Sub08_6f6cd0* sub08;
    Sub10_6f6cd0* sub10;
};
static_assert(offsetof(Obj_6f6cd0, sub08) == 0x8, "Obj_6f6cd0::sub08");
static_assert(offsetof(Obj_6f6cd0, sub10) == 0x10, "Obj_6f6cd0::sub10");

struct VTable_6f6cd0
{
    std::uint8_t unk00[0x380];
    void* (*getNode380)(VObj_6f6cd0*);
};
static_assert(offsetof(VTable_6f6cd0, getNode380) == 0x380, "VTable_6f6cd0::getNode380");

struct VObj_6f6cd0
{
    const VTable_6f6cd0* vtable00;
};

extern std::uint32_t g_invalidSoundID20cc2f0;

bool             IsPlaying_cc9730(SoundHandle_6f6cd0* a_handle);                                                             // callee: 0xcc9730
AudioMgr_6f6cd0* GetAudioMgr_cca610();                                                                                       // callee: 0xcca610
void             BuildSound_ccb320(AudioMgr_6f6cd0* a_mgr, SoundHandle_6f6cd0* a_handle, SoundDef_6f6cd0* a_def, std::uint32_t a_flags);  // callee: 0xccb320
void             SetNode_cc9bb0(SoundHandle_6f6cd0* a_handle, void* a_node);                                                 // callee: 0xcc9bb0
void             Play_cc95d0(SoundHandle_6f6cd0* a_handle);                                                                  // callee: 0xcc95d0

void Function6f6cd0(Obj_6f6cd0* a_self, VObj_6f6cd0* a_actor);  // compared: 0x6f6cd0
