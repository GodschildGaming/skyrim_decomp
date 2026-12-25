// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x1624330 UI_Page1624330::SetUpText
// CI hash: 0x1624330 ?SetUpText@UI_Page1624330@@QEAAXPEAVUI_Text@@PEBDHUUI_Rect@@H@Z
// 0x16262c0 UI_Page16262c0::SetUpText
// CI hash: 0x16262c0 ?SetUpText@UI_Page16262c0@@QEAAXPEAVUI_Text@@PEBDHUUI_Rect@@H@Z
#include "UI_Text_1624330.h"

// Gives a text element its string, size, place and alignment.
void UI_Page1624330::SetUpText(UI_Text* a_text, const char* a_string, int a_size, UI_Rect a_bounds, std::int32_t a_alignment)
{
    a_text->SetString(a_string);
    a_text->SetSize(static_cast<float>(a_size));
    a_text->SetBounds(a_bounds);
    a_text->SetAlignment(a_alignment);
}

// The same for the second page.
void UI_Page16262c0::SetUpText(UI_Text* a_text, const char* a_string, int a_size, UI_Rect a_bounds, std::int32_t a_alignment)
{
    a_text->SetString(a_string);
    a_text->SetSize(static_cast<float>(a_size));
    a_text->SetBounds(a_bounds);
    a_text->SetAlignment(a_alignment);
}
