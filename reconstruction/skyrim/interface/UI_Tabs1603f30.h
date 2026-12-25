// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_Tabs1603f30, UI_Tabs1616d00, OnTabEvent: GUESS(low) STANDIN; two tab bars whose classes are not identified
// UI_Tab, SetActive, TabEvent, index, button, action, kPrimaryButton, kPressed: GUESS(low) STANDIN
// tabs, current, a_active, a_event, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class UI_Tab
{
public:
    void SetActive(bool a_active);  // callee at 0x15f2070
};

enum : std::int32_t
{
    kPrimaryButton = 0,
    kPressed = 1
};

struct TabEvent
{
    std::uint32_t unk00[3];  // 00
    std::int32_t index;      // 0C
    std::int32_t button;     // 10
    std::int32_t action;     // 14
};
static_assert(sizeof(TabEvent) == 0x18, "layout");

class UI_Tabs1603f30
{
public:
    void OnTabEvent(const TabEvent& a_event);

    std::uint64_t unk00[21];  // 00
    std::vector<UI_Tab*> tabs;  // A8
    std::int32_t current;     // C0
};
static_assert(offsetof(UI_Tabs1603f30, current) == 0xC0, "layout");

class UI_Tabs1616d00
{
public:
    void OnTabEvent(const TabEvent& a_event);

    std::uint64_t unk00[24];  // 00
    std::vector<UI_Tab*> tabs;  // C0
    std::int32_t current;     // D8
};
static_assert(offsetof(UI_Tabs1616d00, current) == 0xD8, "layout");
