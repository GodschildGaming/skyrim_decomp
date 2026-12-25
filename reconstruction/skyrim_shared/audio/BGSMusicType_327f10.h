// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMusicType, BSIMusicType, BSTArray, formEditorID, flags, priority, ducksOtherMusicBy, fadeTime, currentTrackIndex, trackHistory, tracks, typeStatus: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIMusicType::DoUpdate, ::DoPlay, ::DoPause, ::DoFinish, ::DoApplyDuckingAttenuation, ::DoClearDucking, ::DoPrepare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMusicType::BGSMusicType, BSIMusicType::BSIMusicType, TESForm::TESForm: OBSERVED
// BSTArrayAllocator, BSTArraySize, capacity, unk04, unk00, formType: GUESS(low); the two array bases as in the merged bscore/IOManager.h
// The merged BGSMusicType_3286a0.h has no body for the BSIMusicType constructor, and its array has no constructor.
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();  // callee at 0x1e3020, declared only
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class BSTArrayAllocator
{
public:
    BSTArrayAllocator();   // callee at 0xce0cb0, declared only
    ~BSTArrayAllocator();

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};

class BSTArraySize
{
public:
    BSTArraySize();   // callee at 0xce0970, declared only
    ~BSTArraySize();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

class BSTArray : public BSTArrayAllocator, public BSTArraySize
{
};
static_assert(sizeof(BSTArray) == 0x18, "BSTArray size");

class BSIMusicType
{
public:
    BSIMusicType() :
        flags(0),
        priority(50),
        ducksOtherMusicBy(0),
        fadeTime(0.0f),
        currentTrackIndex(0),
        typeStatus(0)
    {}
    virtual void DoUpdate();                                          // 00
    virtual void DoPlay();                                            // 01
    virtual void DoPause();                                           // 02
    virtual void DoFinish(bool a_arg1);                               // 03
    virtual void DoApplyDuckingAttenuation(std::uint16_t a_ducking);  // 04
    virtual void DoClearDucking();                                    // 05
    virtual void DoPrepare();                                         // 06
    virtual ~BSIMusicType();                                          // 07

    std::uint32_t flags;              // 08
    std::uint16_t priority;           // 0C  guess: 16 bits here, the constructor writes both bytes
    std::uint16_t ducksOtherMusicBy;  // 0E
    float         fadeTime;           // 10
    std::uint32_t currentTrackIndex;  // 14
    BSTArray      trackHistory;       // 18
    BSTArray      tracks;             // 30
    std::uint32_t typeStatus;         // 48
};
static_assert(sizeof(BSIMusicType) == 0x50, "BSIMusicType size");
static_assert(offsetof(BSIMusicType, typeStatus) == 0x48, "BSIMusicType::typeStatus offset");

class BGSMusicType : public TESForm, public BSIMusicType
{
public:
    BGSMusicType();  // compared: 0x327f10
    ~BGSMusicType() override;

    const char* formEditorID{ nullptr };  // 70
};
static_assert(sizeof(BGSMusicType) == 0x78, "BGSMusicType size");
static_assert(offsetof(BGSMusicType, formEditorID) == 0x70, "BGSMusicType::formEditorID offset");
