// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, UIMessage, UI_MESSAGE_TYPE, UI_MESSAGE_RESULTS, BSUIScaleformData: declared in skyrim/interface/IMenu_116ede0.h
// Obj15bb830, Function15bb830: declared in unmapped/support/Obj15bb830.h
// MarketplaceMenu_57f390: STANDIN EXE_RTTI; MarketplaceMenu with the member function compared here
// GFxEvent, EventType, kMouseUp, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kScreenSizeChange57f390: GUESS(low); the community header calls this message number kChatterEvent, which does not fit what the menu does
// kReferenceWidth57f390: GUESS(low)
// Viewport57f390: GUESS(low) STANDIN; the fields are in the order of GViewport in the community headers
// g_screenWidth, g_screenHeight: GUESS(low); the names the globals have in unmapped/support/UI3DSceneManager_98b1d0.h
#pragma once

#include <cstdint>

#include "../../unmapped/support/Obj15bb830.h"
#include "IMenu_116ede0.h"

extern std::uint32_t g_screenWidth;   // data at 0x33363c4
extern std::uint32_t g_screenHeight;  // data at 0x33363c8

constexpr UI_MESSAGE_TYPE kScreenSizeChange57f390 = static_cast<UI_MESSAGE_TYPE>(13);
constexpr float           kReferenceWidth57f390 = 3840.0f;  // the screen width at which the menu has its full scale

// The drawing area of a movie: the buffer, the part of it that is used, the clip area, scale and shape.
struct Viewport57f390 : public Obj15bb830
{
    // Starts empty and at full scale.
    Viewport57f390()
    {
        unk00 = unk04 = 0;
        unk08 = unk0C = 0;
        unk10 = unk14 = 0;
        unk18 = unk1C = unk20 = unk24 = 0;
        unk28 = unk2C = 1.0f;
        unk30 = 0;
    }
};

// An input event on its way to a movie.
class GFxEvent
{
public:
    enum class EventType : std::uint32_t
    {
        kMouseUp = 3
    };

    EventType type;  // 00
};

// The MarketplaceMenu in MarketplaceMenu_582510.h derives from a menu class without the message types.
class MarketplaceMenu_57f390 : public IMenu
{
public:
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override;  // compared: 0x57f390
};
