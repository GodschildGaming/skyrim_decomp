// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c298c0.cpp:1
// Adapted bodies: none.
// NiInterpolator, CopyMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_fLastTime, UpdateTransform, UpdateBool: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_target, a_destination: GUESS(low) STANDIN
// a_time, a_value, a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk26, unk27, unk28, unk29, unk2B, unk2C, unk2D, unk2E, unk2F, unk30, unk31, unk32, unk33, unk34, unk35, unk36, unk37, unk38: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nimain/NiAVObject_f23b90.h"
#include "gamebryo/nimain/NiQuatTransform_f6d370.h"

// The base of all interpolators. Both Update functions give the value at a time and return whether there is one.
class NiInterpolator : public NiObject
{
public:
    virtual bool UpdateTransform(float a_time, NiObjectNET* a_target, NiQuatTransform& a_value);  // 25
    virtual void unk26();                                                                         // 26
    virtual void unk27();                                                                         // 27
    virtual void unk28();                                                                         // 28
    virtual void unk29();                                                                         // 29
    virtual bool UpdateBool(float a_time, NiObjectNET* a_target, bool& a_value);                  // 2A
    virtual void unk2B();                                                                         // 2B
    virtual void unk2C();                                                                         // 2C
    virtual void unk2D();                                                                         // 2D
    virtual void unk2E();                                                                         // 2E
    virtual void unk2F();                                                                         // 2F
    virtual void unk30();                                                                         // 30
    virtual void unk31();                                                                         // 31
    virtual void unk32();                                                                         // 32
    virtual void unk33();                                                                         // 33
    virtual void unk34();                                                                         // 34
    virtual void unk35();                                                                         // 35
    virtual void unk36();                                                                         // 36
    virtual void unk37();                                                                         // 37
    virtual void unk38();                                                                         // 38

    void CopyMembers(NiInterpolator* a_destination, NiCloningProcess& a_cloning);  // callee at 0xf6cba0

    float m_fLastTime;  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");
