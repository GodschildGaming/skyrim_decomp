// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f16a0 UI_Button3::Width
// 0x15f1cd0 UI_Button3::SetIcon
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15f16a0 ?Width@UI_Button3@@UEAAMXZ
// CI hash: 0x15f1cd0 ?SetIcon@UI_Button3@@QEAAXPEAVUI_image@@@Z
#include "UI_Button3.h"

// The label and the icon side by side.
float UI_Button3::Width()
{
    float width = 0.0f;
    if (label) {
        width = label->Width();
    }
    if (icon) {
        width += icon->bounds.Width();
    }
    return width;
}

// Swaps the icon for another one, which goes below all other children.
void UI_Button3::SetIcon(UI_image* a_icon)
{
    if (icon != a_icon) {
        if (icon) {
            RemoveChild(icon);
            delete icon;
        }
        icon = a_icon;
        if (a_icon) {
            a_icon->parent = this;
            children.insert(children.begin(), a_icon);
            SetState(state);
        }
    }
}
