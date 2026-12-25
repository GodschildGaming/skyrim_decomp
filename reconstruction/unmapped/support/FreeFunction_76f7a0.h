// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base00_76f7a0, SoundBase76f7a0, DefaultObj76f7a0, AudioMgr76f7a0, GetDefaultObj76f7a0, GetAudioMgr76f7a0, Function76f7a0, unk00, unkSound, Dispatch: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Base00_76f7a0
{
    std::uint8_t unk00[0x20];
};
static_assert(sizeof(Base00_76f7a0) == 0x20, "Base00_76f7a0 size");

struct SoundBase76f7a0
{
    std::uint8_t unkSound;
};

struct DefaultObj76f7a0 : Base00_76f7a0, SoundBase76f7a0
{
};

struct AudioMgr76f7a0
{
    void Dispatch(void* a_target, SoundBase76f7a0* a_sound);  // callee: 0xccb5f0
};

DefaultObj76f7a0* GetDefaultObj76f7a0(std::uint32_t a_id);  // callee: 0x154440
AudioMgr76f7a0*    GetAudioMgr76f7a0();                      // callee: 0xcca610

void Function76f7a0(void* a_first, void* a_second);  // compared: 0x76f7a0
