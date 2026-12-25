// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the stand-ins and SeekToSample follow the merged bsaudio/BSXAudio2GameSound_cda650
// SPDX-License-Identifier: CC0-1.0
// BSXAudio2GameSound, BSXAudio2DataSrc: STANDIN EXE_RTTI
// Seek, src, samplesPlayed, playbackPosition, sourceVoice, MillisecondsToSamples: CRASHLOGGER_PDB(59818@2026.10.24); Seek is the PDB name of virtual slot 0x14, which holds this function
// IXAudio2SourceVoice: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// SeekToSample, Functioncda740, Functioncdb0d0, GetSampleCount, Functioncdc2b0, unk00, unkD8, a_sample, a_samples, a_time: GUESS(low)
// Slot00 to Slot13, Slot15, StopVoice, FlushQueuedBuffers, a_stopFlags, a_operationSetId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The voice that plays the sound's buffers. Virtual slots whose names are unknown are numbered.
class IXAudio2SourceVoice
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    // slot 0x14
    virtual std::int32_t StopVoice(std::uint32_t a_stopFlags, std::uint32_t a_operationSetId);
    virtual void Slot15();
    // slot 0x16
    virtual std::int32_t FlushQueuedBuffers();
};

// The decoded or streamed data a sound plays.
class BSXAudio2DataSrc
{
public:
    std::uint32_t GetSampleCount() const;                             // callee at 0xcdc1b0
    std::uint32_t MillisecondsToSamples(std::uint32_t a_time) const;  // callee at 0xcdc280
    void Functioncdc2b0(std::uint32_t* a_samples) const;              // callee at 0xcdc2b0
};

// RULE-EXCEPTION: R1, the merged declarations of this class (BSXAudio2GameSound_cda650.h, BSXAudio2GameSound_cd5410.h) have no
// Seek, and the first declares SeekToSample without its body, so neither can be reused here.
class BSXAudio2GameSound
{
public:
    void Seek(std::uint32_t a_time);  // compared: 0xcda5a0

    // Moves playback to the given sample and restarts the voice's buffer queue there; does nothing past the last sample.
    // The separate copy of this function is compared in BSXAudio2GameSound_cda650.cpp.
    void SeekToSample(std::uint32_t a_sample)
    {
        if (sourceVoice && a_sample < src->GetSampleCount()) {
            playbackPosition = a_sample;
            src->Functioncdc2b0(&playbackPosition);
            if (sourceVoice->StopVoice(0, 0) >= 0 && sourceVoice->FlushQueuedBuffers() >= 0) {
                Functioncda740();
                Functioncdb0d0();
            }
        }
    }

    void         Functioncda740();
    std::int32_t Functioncdb0d0();

    std::uint8_t         unk00[0xD0];       // 000
    BSXAudio2DataSrc*    src;               // 0D0
    std::uint8_t         unkD8[0x48];       // 0D8
    std::uint32_t        samplesPlayed;     // 120
    std::uint32_t        playbackPosition;  // 124
    IXAudio2SourceVoice* sourceVoice;       // 128
};
static_assert(offsetof(BSXAudio2GameSound, src) == 0xD0, "BSXAudio2GameSound::src offset");
static_assert(offsetof(BSXAudio2GameSound, playbackPosition) == 0x124, "BSXAudio2GameSound::playbackPosition offset");
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "BSXAudio2GameSound::sourceVoice offset");
