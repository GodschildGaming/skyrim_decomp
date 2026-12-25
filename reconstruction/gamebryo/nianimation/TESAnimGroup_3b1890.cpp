// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b1890 TESAnimGroup::Function3b1890
// 0x3b1910 TESAnimGroup::Function3b1910
// 0x3b1990 TESAnimGroup::Function3b1990
// 0x3b1b70 TESAnimGroup::Function3b1b70
// 0x3b1b90 TESAnimGroup::Function3b1b90
// 0x3b1f70 TESAnimGroup::Function3b1f70
// Adapted bodies: none
#include "TESAnimGroup_3b1890.h"

// Tells whether a packed id names one of the six groups 0x11 to 0x16; false for the empty id.
bool TESAnimGroup::Function3b1890(std::uint16_t a_id)
{
    if (a_id == kNoAnimGroup) {
        return false;
    }
    switch (a_id & kAnimGroupIndexMask) {
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
        return true;
    }
    return false;
}

// Tells whether the table lists the group of a packed id under kind 6; false for the empty id.
bool TESAnimGroup::Function3b1910(std::uint16_t a_id)
{
    if (a_id == kNoAnimGroup) {
        return false;
    }
    return g_animGroupTable209a6c0[a_id & kAnimGroupIndexMask].kind == kAnimGroupKind6;
}

// Tells whether a packed id names one of the eleven groups 0x8E to 0x98; false for the empty id.
bool TESAnimGroup::Function3b1990(std::uint16_t a_id)
{
    if (a_id == kNoAnimGroup) {
        return false;
    }
    const std::int32_t index = a_id & kAnimGroupIndexMask;
    return index >= kFirstAnimGroup8E && index <= kLastAnimGroup98;
}

// Tells whether a packed id names one of the groups 0x00, 0x01 and 0x8B.
bool TESAnimGroup::Function3b1b70(std::uint16_t a_id)
{
    switch (a_id & kAnimGroupIndexMask) {
    case 0x00:
    case 0x01:
    case 0x8B:
        return true;
    }
    return false;
}

// Tells whether this group is group 0xA9 or one of the four groups 0xAE to 0xB1.
bool TESAnimGroup::Function3b1b90() const
{
    switch (id & kAnimGroupIndexMask) {
    case 0xA9:
    case 0xAE:
    case 0xAF:
    case 0xB0:
    case 0xB1:
        return true;
    }
    return false;
}

// Tells whether this group is one of the groups 0x00, 0x01 and 0x8B.
bool TESAnimGroup::Function3b1f70() const
{
    return Function3b1b70(id);
}
