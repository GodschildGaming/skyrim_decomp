// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::UpdateSoundCallBack_1402866D0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFRSoundHandle, id, active, state, DurationMs, IsPlaying, TESObjectREFRSoundResponse, Next, Finish, TESObjectREFRSoundTopic, ready, delay, handle, Response, TESObjectREFRSoundExtras, Topic, CurrentResponse, ClearTopic, TESObjectREFRSoundScene, EndLine, TESObjectREFRSoundTable, currentScene, TESObjectREFRSoundText, text, TESObjectREFRSoundDialogue, Subtitle, TESObjectREFRSoundManager, dialogue, speaker, inDialogue, resume, finished, paused, blocked, Advance, ClearSpeaker, Resume, TESObjectREFRSoundSubtitles, Remove, Show, g_tesObjectREFRSoundManager, g_tesObjectREFRSoundSubtitles, g_tesObjectREFRSoundNullHandle, g_tesObjectREFRSoundFrameTime, g_tesObjectREFRSoundExtraTime, g_tesObjectREFRSoundEmpty, TESObjectREFRSoundSpeaker, TESObjectREFRSoundSpeaker::TESObjectREFRSoundSpeaker, value, TESObjectREFRSoundCreateHandle, table, refCount, extras, SoundSetSpeaking, SoundPlayResponse, unknown00, unknown08, unknown19, unknown20, unknown2C, unknown40, unknown6C, unknownB2, unknownB4, unknownB6, unknownBA: GUESS(low)
#pragma once

#include <cstdint>

// Helper names and partial layouts are inferred from the dialogue and timing checks.
class TESObjectREFR;

struct TESObjectREFRSoundHandle
{
    std::uint32_t id;
    bool active;
    std::uint32_t state;

    int DurationMs();
    bool IsPlaying();
};

struct TESObjectREFRSoundResponse
{
    TESObjectREFRSoundResponse* Next();
    void Finish(int, int);
};

struct TESObjectREFRSoundTopic
{
    std::uint8_t unknown00[0x18];
    bool ready;
    std::uint8_t unknown19[3];
    float delay;
    std::uint8_t unknown20[8];
    TESObjectREFRSoundHandle handle;

    TESObjectREFRSoundResponse* Response();
};

struct TESObjectREFRSoundExtras
{
    TESObjectREFRSoundTopic* Topic();
    TESObjectREFRSoundResponse* CurrentResponse();
    void ClearTopic();
};

struct TESObjectREFRSoundScene
{
    void EndLine(TESObjectREFR*, int);
};

struct TESObjectREFRSoundTable
{
    void (*unknown00[0x4A])();
    TESObjectREFRSoundScene* (*currentScene)(TESObjectREFR*);
};

struct TESObjectREFRSoundText
{
    const char* text;
};

struct TESObjectREFRSoundDialogue
{
    TESObjectREFRSoundText* Subtitle();
};

struct TESObjectREFRSoundManager
{
    std::uint8_t unknown00[0x38];
    TESObjectREFRSoundDialogue* dialogue;
    std::uint8_t unknown40[0x28];
    std::uint32_t speaker;
    std::uint8_t unknown6C[0x45];
    bool inDialogue;
    std::uint8_t unknownB2;
    bool resume;
    std::uint8_t unknownB4;
    bool finished;
    std::uint8_t unknownB6[3];
    bool paused;
    std::uint8_t unknownBA;
    bool blocked;

    void Advance(int);
    void ClearSpeaker(int);
    void Resume(TESObjectREFR*, bool);
};

struct TESObjectREFRSoundSubtitles
{
    void Remove(TESObjectREFR*);
    void Show(TESObjectREFR*, const char*, bool);
};

extern TESObjectREFRSoundManager* g_tesObjectREFRSoundManager;
extern TESObjectREFRSoundSubtitles* g_tesObjectREFRSoundSubtitles;
extern std::uint32_t g_tesObjectREFRSoundNullHandle;
extern float g_tesObjectREFRSoundFrameTime;
extern float g_tesObjectREFRSoundExtraTime;
extern const char g_tesObjectREFRSoundEmpty[];
extern void TESObjectREFRSoundCreateHandle(std::uint32_t&, TESObjectREFR*);

class TESObjectREFR
{
public:
    TESObjectREFRSoundTable* table;
    std::uint8_t unknown08[0x20];
    std::uint32_t refCount;
    std::uint8_t unknown2C[0x44];
    TESObjectREFRSoundExtras extras;

    void SoundSetSpeaking(int);
    void SoundPlayResponse(TESObjectREFRSoundHandle&, int, int, void*);
    void UpdateSoundCallBack_1402866D0();
};

struct TESObjectREFRSoundSpeaker
{
    std::uint32_t value;

    inline explicit TESObjectREFRSoundSpeaker(TESObjectREFR* ref)
    {
        if (ref && !(ref->refCount & 0x3ff)) {
            value = g_tesObjectREFRSoundNullHandle;
        } else {
            std::uint32_t handle;
            TESObjectREFRSoundCreateHandle(handle, ref);
            value = handle;
        }
    }
};
