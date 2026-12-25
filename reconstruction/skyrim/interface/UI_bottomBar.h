// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_bottomBar: EXE_RTTI
// Hint, kHint_0, kHint_2, kHint_3, Draw, HitTest, ClearSelection, Arrange, ShowHint, a_hint, HideHint, SetHintText, SetPage, a_page, RemoveButton, a_label, SetButtonText, SetButtonActive, Group, groups, unk68, sizer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "SizerItem.h"
#include "UI_Button3.h"
#include "UI_bar.h"

// The bar with the buttons a page offers, in groups that are laid out side by side.
class UI_bottomBar : public UI_bar
{
public:
    // The buttons of a page that belong to one of its functions.
    enum Hint : std::uint32_t
    {
        kHint_0 = 0,
        kHint_2 = 2,
        kHint_3 = 3
    };

    virtual ~UI_bottomBar();                                     // 00
    virtual void Draw();                                         // 02
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04

    void ClearSelection();  // callee at 0x15e4f90
    void Arrange();         // callee at 0x15e4ea0
    void ShowHint(std::uint32_t a_hint);                                                    // callee at 0x15e5b00
    void HideHint(std::uint32_t a_hint);                                                    // callee at 0x15e5bb0
    void SetHintText(std::uint32_t a_hint, const char* a_text);                             // callee at 0x15e5c60
    void SetPage(void* a_page);
    bool RemoveButton(std::uint32_t a_hint);
    bool RemoveButton(const char* a_label);
    void SetButtonText(const char* a_label, const char* a_text);
    void SetButtonActive(const char* a_label, bool a_active);

    Sizing::mpSizer* Group(std::uint32_t a_index) const
    {
        return static_cast<Sizing::mpSizer* const*>(groups.data)[a_index];
    }

    bool                       unk68;   // 68
    Sizing::mpSizer*           sizer;   // 70
    BSTArray<Sizing::mpSizer*> groups;  // 78
};
static_assert(offsetof(UI_bottomBar, sizer) == 0x70, "UI_bottomBar::sizer");
static_assert(offsetof(UI_bottomBar, groups) == 0x78, "UI_bottomBar::groups");
