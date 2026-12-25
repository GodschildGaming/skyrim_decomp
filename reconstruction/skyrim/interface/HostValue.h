// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_DialogMessage: EXE_RTTI
// HostValue, a_text, text, a_number, number, HostEvent, kHostEvent_PlaySound, kHostEvent_14, kHostEvent_ResetText, kHostEvent_CloseText, kHostEvent_PageBack, kFocusSound, kAcceptSound, kCancelSound, HostCallback, a_event, a_values, g_hostCallback, SendHostEvent, a_value, g_shownDialog, ShowMessage, Localize, a_key: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

#include "UI_element.h"

// The value the menu hands over with an event: a text or a number, depending on the event.
struct HostValue
{
    HostValue() = default;
    HostValue(const char* a_text) : text(a_text) {}
    HostValue(std::int32_t a_number) : number(a_number) {}

    union
    {
        const char*  text;    // 00
        std::int32_t number;  // 00
    };
};
static_assert(sizeof(HostValue) == 0x08, "one pointer");

// The merged FreeFunction_15c1c10 and its neighbours call the sender with stand-in types; this family has one real type.
// Events the menu tells its host about. Only the ones used here are listed.
enum HostEvent : std::uint32_t
{
    kHostEvent_PlaySound = 3,
    kHostEvent_14 = 0x14,
    kHostEvent_ResetText = 0x16,
    kHostEvent_CloseText = 0x17,
    kHostEvent_PageBack = 0x1B
};

// The menu's sounds.
constexpr char kFocusSound[] = "UIMenuFocus";
constexpr char kAcceptSound[] = "UIMenuOK";
constexpr char kCancelSound[] = "UIMenuCancel";

using HostCallback = void (*)(std::uint32_t a_event, std::vector<HostValue>& a_values);
extern HostCallback g_hostCallback;  // 0x369ae98

void SendHostEvent(std::uint32_t a_event);                     // callee at 0x15c1c10
void SendHostEvent(std::uint32_t a_event, HostValue a_value);  // callee at 0x15c1cc0

// The dialog that is on the screen, if any.
class UI_DialogMessage;
extern UI_DialogMessage* g_shownDialog;  // 0x369acd8

void ShowMessage(const UIRect& a_bounds, const char* a_text);  // callee at 0x15f90c0
const char* Localize(const char* a_key);                       // callee at 0x15c0f90
