// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted; the save calls follow the merged unit unmapped/support/ShaderReferenceEffect_5dfb20, the declarations are as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialogueResponse, text, animFaceArchType, percent, voice, speakerIdle, listenIdle, voiceSound, useEmotion, soundLip, BSString, BSFixedString, TESForm, TESIdleForm, BGSSoundDescriptorForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the save reads are declared
// BSFixedString::data, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian, BGSSaveGameBuffer::SaveForm: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); names and parameters as in the merged unit skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h
// DialogueResponse::Function5ed180, BGSSaveGameBuffer::SaveString, BGSSaveGameBuffer::SaveValue, BSString::c_str, BSString::data, BSString::unk08, unk16, a_buf, a_swapSize, a_flags, a_form, a_text, a_value: GUESS(low)
// g_emptyText1b58020: GUESS(low); existing tree spelling (bsscript/Script_342c80.h)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyText1b58020[];

class TESForm
{
};

class TESIdleForm : public TESForm
{
};

class BGSSoundDescriptorForm : public TESForm
{
};

class BGSSaveGameBuffer
{
public:
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // callee at 0x639b00
    void SaveString(const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00

    // Writes one plain value in the save's byte order.
    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, sizeof(T), sizeof(T), 0);
    }
};

struct BSString
{
    // Gives the text, or the shared empty text when nothing is stored.
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    const char*   data;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class BSFixedString
{
public:
    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class DialogueResponse
{
public:
    void Function5ed180(BGSSaveGameBuffer* a_buf);  // compared: 0x5ed180

    BSString                text;              // 00
    std::uint32_t           animFaceArchType;  // 10
    std::uint16_t           percent;           // 14
    std::uint16_t           unk16;             // 16
    BSFixedString           voice;             // 18
    TESIdleForm*            speakerIdle;       // 20
    TESIdleForm*            listenIdle;        // 28
    BGSSoundDescriptorForm* voiceSound;        // 30
    bool                    useEmotion;        // 38
    bool                    soundLip;          // 39
};
static_assert(offsetof(DialogueResponse, animFaceArchType) == 0x10, "animFaceArchType offset");
static_assert(offsetof(DialogueResponse, percent) == 0x14, "percent offset");
static_assert(offsetof(DialogueResponse, voice) == 0x18, "voice offset");
static_assert(offsetof(DialogueResponse, speakerIdle) == 0x20, "speakerIdle offset");
static_assert(offsetof(DialogueResponse, listenIdle) == 0x28, "listenIdle offset");
static_assert(offsetof(DialogueResponse, voiceSound) == 0x30, "voiceSound offset");
static_assert(offsetof(DialogueResponse, useEmotion) == 0x38, "useEmotion offset");
static_assert(offsetof(DialogueResponse, soundLip) == 0x39, "soundLip offset");
static_assert(sizeof(DialogueResponse) == 0x40, "DialogueResponse size");
