// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf5c00 GFxValue::ObjectInterface::GetText
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxValue_cf5c00.h"

namespace
{
// Character type of a text field (a guess from the compared constant).
constexpr std::int32_t kTextFieldType = 4;
}

// Reads the text of the display character a_data stands for into a_val, as markup when
// a_isHTML is set. A text field answers directly; any other character is asked for the
// member named by one of two string globals. Returns false when no character is found.
bool GFxValue::ObjectInterface::GetText(void* a_data, GFxValue* a_val, bool a_isHTML) const
{
    GFxASCharacter* const character = ResolveCharacter(a_data, _movieRoot);
    if (!character) {
        return false;
    }
    if (character->Slot2C() != kTextFieldType) {
        return GetMember(a_data, a_isHTML ? g_string1a23718 : g_string18eecd4, a_val, true);
    }
    GASEnvironment* const environment = _movieRoot->timeline->GetEnvironment();
    const GASString text = static_cast<GFxTextField*>(character)->GetTextValue(environment, a_isHTML);
    const GASValue value(text);
    _movieRoot->ASValueToGFxValue(environment, value, a_val);
    return true;
}
