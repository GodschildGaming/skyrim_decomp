// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSXAudio2Audio: EXE_RTTI STANDIN; named by the type descriptors of the creator and of the class's virtual table
// outputFormat, XAudio, masteringVoice, X3DAudioHandle, speakerChannels, unk44, unk48, IXAudio2, IXAudio2MasteringVoice, WAVEFORMATEXTENSIBLE: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger layout of the class
// Format, Samples, dwChannelMask, SubFormat: CRASHLOGGER_PDB(59818@2026.10.24); the members of the wave format, declared here only by their sizes
// kDefaultSpeakerChannels, unk40, a_size: GUESS(low)
// BSAudio: from BSNullImplAudio_cd6310.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bsaudio/BSNullImplAudio_cd6310.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

struct IXAudio2;
struct IXAudio2MasteringVoice;

// The Windows wave format description; its parts are only kept by size.
struct WAVEFORMATEXTENSIBLE
{
    std::uint8_t  Format[0x12];     // 00
    std::uint16_t Samples;          // 12
    std::uint32_t dwChannelMask;    // 14
    std::uint8_t  SubFormat[0x10];  // 18
};
static_assert(offsetof(WAVEFORMATEXTENSIBLE, SubFormat) == 0x18, "WAVEFORMATEXTENSIBLE::SubFormat offset");
static_assert(sizeof(WAVEFORMATEXTENSIBLE) == 0x28, "WAVEFORMATEXTENSIBLE size");

// The audio backend that plays through XAudio2.
class BSXAudio2Audio : public BSAudio
{
public:
    static constexpr std::uint32_t kDefaultSpeakerChannels = 6;

    // Starts without a device and with an empty output format.
    BSXAudio2Audio() :
        unk40(false),
        XAudio(nullptr),
        masteringVoice(nullptr),
        speakerChannels(kDefaultSpeakerChannels)
    {
        std::memset(&outputFormat, 0, sizeof(outputFormat));
    }

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    WAVEFORMATEXTENSIBLE    outputFormat;          // 18
    bool                    unk40;                 // 40
    std::uint32_t           unk44;                 // 44
    std::uint64_t           unk48;                 // 48
    IXAudio2*               XAudio;                // 50
    IXAudio2MasteringVoice* masteringVoice;        // 58
    std::uint8_t            X3DAudioHandle[0x14];  // 60
    std::uint32_t           speakerChannels;       // 74
};
static_assert(offsetof(BSXAudio2Audio, outputFormat) == 0x18, "BSXAudio2Audio::outputFormat offset");
static_assert(offsetof(BSXAudio2Audio, unk40) == 0x40, "BSXAudio2Audio::unk40 offset");
static_assert(offsetof(BSXAudio2Audio, XAudio) == 0x50, "BSXAudio2Audio::XAudio offset");
static_assert(offsetof(BSXAudio2Audio, masteringVoice) == 0x58, "BSXAudio2Audio::masteringVoice offset");
static_assert(offsetof(BSXAudio2Audio, speakerChannels) == 0x74, "BSXAudio2Audio::speakerChannels offset");
static_assert(sizeof(BSXAudio2Audio) == 0x78, "the allocation size the creator requests");
