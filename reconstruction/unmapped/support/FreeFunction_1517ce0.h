// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: FreeFunction_1517920.h (GPL-3.0-or-later, states its licence) is only included; nothing in this file is adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142820000_3_o2.cpp:1132
// Adapted bodies: the call operator of ReadAlphaThreshold1517ce0 follows the cited sibling.
// ReadAlphaThreshold1517ce0, threshold, a_geometry, FindAlphaThreshold1517ce0, a_object, a_visit, kThresholdFlagShift: GUESS(low) STANDIN
// BSVisitControl, BSGeometry, NiAlphaProperty, NiAVObject, NiNode, GetChildAt: declared in the included header
#pragma once

#include "unmapped/support/FreeFunction_1517920.h"

// Remembers the alpha threshold of the first shape whose alpha property has its top flag set; what that flag means is
// not known.
struct ReadAlphaThreshold1517ce0
{
    static constexpr int kThresholdFlagShift = 15;

    BSVisitControl operator()(BSGeometry* a_geometry)
    {
        BSVisitControl         result = BSVisitControl::kContinue;
        const NiAlphaProperty* alpha = a_geometry->alphaProperty;
        if (alpha && static_cast<std::uint8_t>(alpha->alphaFlags >> kThresholdFlagShift))
        {
            threshold = alpha->alphaThreshold;
            result = BSVisitControl::kStop;
        }
        return result;
    }

    std::int16_t threshold;  // 00
};

BSVisitControl FindAlphaThreshold1517ce0(NiAVObject* a_object, ReadAlphaThreshold1517ce0& a_visit);
