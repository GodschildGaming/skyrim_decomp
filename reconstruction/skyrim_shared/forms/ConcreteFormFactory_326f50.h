// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSMusicTrackFormWrapper: EXE_RTTI; the product named by the factory's type descriptor
// BGSMusicTrackFormWrapper::BGSMusicTrackFormWrapper: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x3270f0 BGSMusicTrackFormWrapper::ctor
// BSIMusicTrack: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base at 0x20, named by the run-time type information
// MUSIC_STATUS, kInactive, trackStatus, track, DoUpdate, DoPlay, DoPause, DoFinish, GetDurationImpl, GetType, TestCanPlay, GetMusicStatus, DoSetDuckingAttenuation, DoClearDucking, a_immediate, a_fadeTime, a_ducking: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the track type is kept as a plain 32-bit number
// BGSMusicTrack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
// unk0C: GUESS(low); the community header treats it as padding
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSMusicTrack;

class BSIMusicTrack
{
public:
    enum class MUSIC_STATUS : std::uint32_t
    {
        kInactive = 0
    };

    // A new track is not playing.
    BSIMusicTrack() :
        trackStatus(MUSIC_STATUS::kInactive)
    {
    }
    virtual ~BSIMusicTrack();                                       // 00
    virtual void DoUpdate() = 0;                                    // 01
    virtual void DoPlay() = 0;                                      // 02
    virtual void DoPause() = 0;                                     // 03
    virtual void DoFinish(bool a_immediate, float a_fadeTime) = 0;  // 04
    virtual float GetDurationImpl() const = 0;                      // 05
    virtual std::uint32_t GetType() const = 0;                      // 06
    virtual bool TestCanPlay() const;                               // 07
    virtual MUSIC_STATUS GetMusicStatus() const;                    // 08
    virtual void DoSetDuckingAttenuation(std::uint16_t a_ducking);  // 09
    virtual void DoClearDucking();                                  // 0A

    MUSIC_STATUS trackStatus;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(offsetof(BSIMusicTrack, trackStatus) == 0x8, "BSIMusicTrack::trackStatus offset");
static_assert(sizeof(BSIMusicTrack) == 0x10, "BSIMusicTrack size");

class BGSMusicTrackFormWrapper : public TESForm, public BSIMusicTrack
{
public:
    // Starts without a track and records the form type.
    BGSMusicTrackFormWrapper() :
        track(nullptr)
    {
        formType = FormType::MusicTrack;
    }
    ~BGSMusicTrackFormWrapper() override;                            // 00
    void DoUpdate() override;                                        // 01
    void DoPlay() override;                                          // 02
    void DoPause() override;                                         // 03
    void DoFinish(bool a_immediate, float a_fadeTime) override;      // 04
    float GetDurationImpl() const override;                          // 05
    std::uint32_t GetType() const override;                          // 06
    bool TestCanPlay() const override;                               // 07
    MUSIC_STATUS GetMusicStatus() const override;                    // 08
    void DoSetDuckingAttenuation(std::uint16_t a_ducking) override;  // 09
    void DoClearDucking() override;                                  // 0A

    BGSMusicTrack* track;  // 30
};
static_assert(offsetof(BGSMusicTrackFormWrapper, track) == 0x30, "BGSMusicTrackFormWrapper::track offset");
static_assert(sizeof(BGSMusicTrackFormWrapper) == 0x38, "the allocation size the creator requests");
