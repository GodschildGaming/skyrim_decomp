// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x160edf0 UI_MarkdownText::SetBounds
// 0x160fc70 UI_MarkdownText::UI_MarkdownText
// kSmallStep, kUnk90: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x160edf0 ?SetBounds@UI_MarkdownText@@UEAAXAEBUUIRect@@@Z
// CI hash: 0x160fc70 ??0UI_MarkdownText@@QEAA@PEAVUI_element@@IIUUIRect@@@Z
#include "UI_MarkdownText.h"

namespace
{
    constexpr float kSmallStep = 0.000001f;

    constexpr std::uint32_t kUnk90 = 0x39;
}

// Takes the new bounds and runs one very small step, which lays the text out again. That purpose is a guess.
void UI_MarkdownText::SetBounds(const UIRect& a_bounds)
{
    bounds.Set(a_bounds);
    Tick(kSmallStep);
}

// Starts without text. The second and third argument are not used.
UI_MarkdownText::UI_MarkdownText(UI_element* a_parent, std::uint32_t a_unk1, std::uint32_t a_unk2, UIRect a_bounds) :
    UI_element(a_parent, kMarkdownId, a_bounds)
{
    unk90 = kUnk90;
}
