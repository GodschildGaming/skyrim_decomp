// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f48e0 UI_Text::SetAlpha
// 0x15f49f0 UI_Text::AppendText
// 0x15f4cd0 UI_Text::Reset
// 0x15f53a0 UI_Text::SetFontSize
// Adapted bodies: UIShapeRef::operator=, through UI_Text.h, treated as adapted: shaped like GPtr::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110, MIT)
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15f48e0 ?SetAlpha@UI_Text@@QEAAXM@Z
// CI hash: 0x15f49f0 ?AppendText@UI_Text@@QEAAXPEBD@Z
// CI hash: 0x15f4cd0 ?Reset@UI_Text@@UEAAXXZ
// CI hash: 0x15f53a0 ?SetFontSize@UI_Text@@QEAAXH@Z
#include "UI_Text.h"

// Changes how solid the text is, from 0 to 1.
void UI_Text::SetAlpha(float a_alpha)
{
    const std::uint8_t alpha = static_cast<std::uint8_t>(static_cast<int>(a_alpha * 255.0f));
    if (color.alpha != alpha) {
        shape = nullptr;
        UIColor faded = color;
        faded.alpha = alpha;
        color = faded;
    }
}

// Adds to the end of the text.
void UI_Text::AppendText(const char* a_text)
{
    shape = nullptr;
    label.append(a_text);
    if (useAltLabel) {
        LocalizeText(label, altLabel);
    }
}

// Goes back to an empty text without a parent.
void UI_Text::Reset()
{
    kind = kPlainKind;
    owner = nullptr;
    parent = nullptr;
    id = 0;
    bounds.Set(0.0f, 0.0f, 1.0f, 1.0f);
    shape = nullptr;
    visible = true;
    label = "";
}

// Changes the size of the letters.
void UI_Text::SetFontSize(int a_size)
{
    const float size = static_cast<float>(a_size);
    if (fontSize != size) {
        shape = nullptr;
        fontSize = size;
    }
}
