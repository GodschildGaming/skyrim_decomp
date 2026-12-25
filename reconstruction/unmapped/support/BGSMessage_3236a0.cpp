// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged deleting destructor 0x324570 (reconstruction/unmapped/support/BGSMessage_324570.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3236a0 BGSMessage::~BGSMessage
// CI hash: 0x3236a0 ??1BGSMessage@@UEAA@XZ
// Adapted bodies: the compared body, from the merged deleting destructor 0x324570 (reconstruction/unmapped/support/BGSMessage_324570.cpp)
#include "BGSMessage_3236a0.h"

// Clears the icon and deletes the buttons with their texts and conditions.
BGSMessage::~BGSMessage()
{
    icon40 = nullptr;
    while (!buttons50.Empty()) {
        MessageButton* button = buttons50.item00;
        buttons50.PopFront();
        delete button;
    }
}
