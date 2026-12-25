// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_b_o2.cpp:731
// Adapted bodies: none.
// NiInterpController, GuaranteeTimeRange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_niInterpControllerRTTI: GUESS(low) STANDIN
// a_startTime, a_endTime, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk2F, unk30, unk31, unk32, unk33, unk34, unk35, unk36, unk37, unk38, unk39: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nimain/NiAVObject_f23b90.h"

// A controller that takes its values from an interpolator.
class NiInterpController : public NiTimeController
{
public:
    virtual void unk2F();                                            // 2F
    virtual void unk30();                                            // 30
    virtual void unk31();                                            // 31
    virtual void unk32();                                            // 32
    virtual void unk33();                                            // 33
    virtual void unk34();                                            // 34
    virtual void unk35();                                            // 35
    virtual void unk36();                                            // 36
    virtual void unk37();                                            // 37
    virtual void unk38();                                            // 38
    virtual void unk39();                                            // 39
    virtual void GuaranteeTimeRange(float a_startTime, float a_endTime);  // 3A

    static void GuaranteeTimeRange(NiAVObject* a_object, float a_startTime, float a_endTime);
};

extern const NiRTTI g_niInterpControllerRTTI;  // data at 0x331ddd8
