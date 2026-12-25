// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged bsaudio/BSXAudio2GameSound_cd5410.cpp
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// BSGameSound: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the layout is that of the PDB type
// soundType, unk54, unk58, flags, durationMilliseconds, staticAttenuation, unk66, systemAttenuation, unk6A, unk6C, volume, unk74, unk78, unk7C, listenerDistance, unk84, unk88, unk90_raw, unk98, unkA0, priority, unkAC, category, outputModel: CRASHLOGGER_PDB(59818@2026.10.24)
// Functioncd5550, unk00, unk6E: GUESS(low)
// BSAudioManager, BSISoundCategory, BSISoundOutputModel, TestBit, log10f: from the merged BSXAudio2GameSound_cd5410.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSXAudio2GameSound_cd5410.h"

// The base part of a playing sound. Every member read here belongs to it, so it is taken as the owner; that is a guess.
class BSGameSound
{
public:
    std::int16_t Functioncd5550();  // compared: 0xcd5550

    std::uint8_t         unk00[0x50];           // 00
    std::uint32_t        soundType;             // 50
    std::uint32_t        unk54;                 // 54
    std::uint32_t        unk58;                 // 58
    std::uint32_t        flags;                 // 5C
    std::uint32_t        durationMilliseconds;  // 60
    std::uint16_t        staticAttenuation;     // 64
    std::uint16_t        unk66;                 // 66
    std::uint16_t        systemAttenuation;     // 68
    std::uint16_t        unk6A;                 // 6A
    std::uint16_t        unk6C;                 // 6C
    std::uint8_t         unk6E[0x2];            // 6E
    float                volume;                // 70
    float                unk74;                 // 74
    float                unk78;                 // 78
    std::uint32_t        unk7C;                 // 7C
    float                listenerDistance;      // 80
    std::uint32_t        unk84;                 // 84
    std::uint64_t        unk88;                 // 88
    std::uint8_t         unk90_raw[0x8];        // 90
    std::uint64_t        unk98;                 // 98
    std::uint64_t        unkA0;                 // A0
    std::uint32_t        priority;              // A8
    std::uint32_t        unkAC;                 // AC
    BSISoundCategory*    category;              // B0
    BSISoundOutputModel* outputModel;           // B8
};
static_assert(offsetof(BSGameSound, soundType) == 0x50, "BSGameSound::soundType offset");
static_assert(offsetof(BSGameSound, flags) == 0x5C, "BSGameSound::flags offset");
static_assert(offsetof(BSGameSound, staticAttenuation) == 0x64, "BSGameSound::staticAttenuation offset");
static_assert(offsetof(BSGameSound, systemAttenuation) == 0x68, "BSGameSound::systemAttenuation offset");
static_assert(offsetof(BSGameSound, unk6A) == 0x6A, "BSGameSound::unk6A offset");
static_assert(offsetof(BSGameSound, unk6C) == 0x6C, "BSGameSound::unk6C offset");
static_assert(offsetof(BSGameSound, volume) == 0x70, "BSGameSound::volume offset");
static_assert(offsetof(BSGameSound, category) == 0xB0, "BSGameSound::category offset");
static_assert(offsetof(BSGameSound, outputModel) == 0xB8, "BSGameSound::outputModel offset");
