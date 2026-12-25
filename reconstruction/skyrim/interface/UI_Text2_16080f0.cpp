// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: the child loop follows the merged unit 0x160ab00 (skyrim/interface/UI_element2_160ab00), the drawing part the merged unit 0x15f46f0 (skyrim/interface/UI_Text_15f46f0).
// SPDX-License-Identifier: CC0-1.0
// 0x16080f0 UI_Text2::Function16080f0
// Adapted bodies: UI_Text2::Function16080f0, after UI_element2::NotifyChildren (skyrim/interface/UI_element2_160ab00) and UI_Text::Function15f46f0 (skyrim/interface/UI_Text_15f46f0)
#include "UI_Text2_16080f0.h"

// Notifies the children while the element is enabled, prepares the rendered text when there is text but no
// rendered form yet, and then calls slot 0x22 of the rendered text, presumably to draw it.
void UI_Text2::Function16080f0()
{
    if (enabled) {
        for (std::size_t i = 0; i < children.size(); ++i) {
            children[i]->Notify();
        }
    }

    Function15d3370();

    if (textLength68 > 0 && renderedText == nullptr) {
        Function1608200();
    }

    if (renderedText != nullptr && enabled) {
        renderedText->VFunc22();
    }
}
