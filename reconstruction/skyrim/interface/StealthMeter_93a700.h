// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the inline GFxValue::GotoAndPlay follows CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_7_f4.cpp:61; GFxValue::IsDisplayObject resembles it (CC0-1.0; found by the project's origin check during review)
// StealthMeter::ProcessMessage: CRASHLOGGER_PDB(59818@2026.10.24); slot 2 of the StealthMeter vftable holds it
// StealthMeter, HUDObject, HUDObject::~HUDObject, HUDObject::Update, HUDObject::ProcessMessage, HUDObject::view, HUDObject::root, a_message: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StealthMeter::stealthMeter, StealthMeter::sneakAnim, StealthMeter::sneakTextHolder, StealthMeter::sneakText, StealthMeter::unk88, StealthMeter::unk8C, StealthMeter::unk90, StealthMeter::unk91: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x28, 0x40, 0x58, 0x70, 0x88, 0x8C, 0x90 and 0x91
// UIMessage, UIMessage::menu, UIMessage::type, UIMessage::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x10
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::GotoAndPlay, GFxValue::GotoAndPlay, GFxValue::IsDisplayObject, a_data, a_frame, a_stop, kDisplayObject, kTypeMask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::objectInterface, GFxValue::type, GFxValue::unk0C, GFxValue::value: GUESS(low); the names of the merged header bsscaleform/GFxValue.h, which does not declare the calls this unit needs
// SendHUDMessage, HUDData, HUD_MESSAGE_TYPE, IUIMessageData, UI_MESSAGE_TYPE, BSFixedString: from SendHUDMessage_936340.h, labelled there
// UIMessage::unk0C, g_frame1976e6c, g_frame1976e88, g_mode1976e78, hudMessage, detection, shown: GUESS(low)
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: GFxValue::GotoAndPlay (src/RE/G/GFxValue.cpp:984, MIT)
#pragma once

#include "SendHUDMessage_936340.h"

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool GotoAndPlay(void* a_data, const char* a_frame, bool a_stop);  // compared callee: 0xcf5e50
    };

    static constexpr std::uint32_t kDisplayObject = 0x08;
    static constexpr std::uint32_t kTypeMask = 0x8F;

    // Tells whether the value is a display object, ignoring the managed bit.
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    // Plays the movie clip from the named frame.
    bool GotoAndPlay(const char* a_frame) { return objectInterface->GotoAndPlay(value, a_frame, false); }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    void*            value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class UIMessage
{
public:
    BSFixedString   menu;   // 00
    UI_MESSAGE_TYPE type;   // 08
    std::uint32_t   unk0C;  // 0C
    IUIMessageData* data;   // 10
};
static_assert(offsetof(UIMessage, data) == 0x10, "UIMessage::data offset");

class HUDObject
{
public:
    virtual ~HUDObject();                               // 00
    virtual void Update() = 0;                          // 01
    virtual bool ProcessMessage(UIMessage* a_message);  // 02

    void*    view;  // 08
    GFxValue root;  // 10
};
static_assert(sizeof(HUDObject) == 0x28, "HUDObject size");

class StealthMeter : public HUDObject
{
public:
    void Update() override;                              // 01
    bool ProcessMessage(UIMessage* a_message) override;  // 02; compared: 0x93a700

    GFxValue      stealthMeter;     // 28
    GFxValue      sneakAnim;        // 40
    GFxValue      sneakTextHolder;  // 58
    GFxValue      sneakText;        // 70
    std::uint32_t unk88;            // 88
    std::uint32_t unk8C;            // 8C
    bool          unk90;            // 90
    bool          unk91;            // 91
};
static_assert(offsetof(StealthMeter, stealthMeter) == 0x28, "StealthMeter::stealthMeter offset");
static_assert(offsetof(StealthMeter, sneakAnim) == 0x40, "StealthMeter::sneakAnim offset");
static_assert(offsetof(StealthMeter, unk88) == 0x88, "StealthMeter::unk88 offset");
static_assert(offsetof(StealthMeter, unk8C) == 0x8C, "StealthMeter::unk8C offset");
static_assert(offsetof(StealthMeter, unk90) == 0x90, "StealthMeter::unk90 offset");
static_assert(offsetof(StealthMeter, unk91) == 0x91, "StealthMeter::unk91 offset");
static_assert(sizeof(StealthMeter) == 0x98, "StealthMeter size");

// The frame names that fade the meter in and out, and the HUD mode of the meter (texts not reproduced).
extern const char g_frame1976e6c[];
extern const char g_frame1976e88[];
extern const char g_mode1976e78[];
