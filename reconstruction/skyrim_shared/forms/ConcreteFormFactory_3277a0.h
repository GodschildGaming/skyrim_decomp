// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSMusicType, formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMusicType::BGSMusicType: GUESS(low); CrashLogger names no constructor that fits, because its BGSMusicType::ctor is the destructor
// BSIMusicType, flags, priority, ducksOtherMusicBy, fadeTime, currentTrackIndex, trackHistory, tracks, typeStatus: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoUpdate, DoPlay, DoPause, DoFinish, DoApplyDuckingAttenuation, DoClearDucking, DoPrepare, a_arg1, a_ducking: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIMusicTrack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
// kDefaultPriority: GUESS(low)
// unk0D, unk4C: GUESS(low); the community header treats both as padding, but the image clears the first one
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BSIMusicTrack;

class BSIMusicType
{
public:
    // Starts at the default priority with no flags, no ducking, no fade and no tracks.
    BSIMusicType() :
        flags(0),
        priority(kDefaultPriority),
        unk0D(0),
        ducksOtherMusicBy(0),
        fadeTime(0.0f),
        currentTrackIndex(0),
        typeStatus(0)
    {
    }

    virtual void DoUpdate() = 0;                                      // 00
    virtual void DoPlay() = 0;                                        // 01
    virtual void DoPause() = 0;                                       // 02
    virtual void DoFinish(bool a_arg1) = 0;                           // 03
    virtual void DoApplyDuckingAttenuation(std::uint16_t a_ducking);  // 04
    virtual void DoClearDucking();                                    // 05
    virtual void DoPrepare();                                         // 06
    virtual ~BSIMusicType();                                          // 07

    static constexpr std::uint8_t kDefaultPriority = 50;

    std::uint32_t flags;                   // 08
    std::uint8_t priority;                 // 0C
    std::uint8_t unk0D;                    // 0D
    std::uint16_t ducksOtherMusicBy;       // 0E
    float fadeTime;                        // 10
    std::uint32_t currentTrackIndex;       // 14
    BSTArray<std::uint32_t> trackHistory;  // 18
    BSTArray<BSIMusicTrack*> tracks;       // 30
    std::uint32_t typeStatus;              // 48
    std::uint32_t unk4C;                   // 4C
};
static_assert(sizeof(BSIMusicType) == 0x50, "BSIMusicType size");

class BGSMusicType : public TESForm, public BSIMusicType
{
public:
    // Records the form type; the music type base and the editor name start empty.
    BGSMusicType() { formType = FormType::MusicType; }
    ~BGSMusicType() override;                                       // 00
    void DoUpdate() override;                                       // 00
    void DoPlay() override;                                         // 01
    void DoPause() override;                                        // 02
    void DoFinish(bool a_arg1) override;                            // 03
    void DoApplyDuckingAttenuation(std::uint16_t a_arg1) override;  // 04
    void DoClearDucking() override;                                 // 05
    void DoPrepare() override;                                      // 06

    BSFixedString formEditorID;  // 70
};
static_assert(offsetof(BGSMusicType, trackHistory) == 0x38, "BGSMusicType::trackHistory offset");
static_assert(offsetof(BGSMusicType, tracks) == 0x50, "BGSMusicType::tracks offset");
static_assert(offsetof(BGSMusicType, formEditorID) == 0x70, "BGSMusicType::formEditorID offset");
static_assert(sizeof(BGSMusicType) == 0x78, "BGSMusicType size");
