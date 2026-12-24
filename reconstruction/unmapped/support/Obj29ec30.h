// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x1ee470.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj29ec30, Obj29ec30::Function29ec30: GUESS(low) STANDIN; guess: the form data of BGSReferenceEffect, whose functions surround this one
// artObject, effectShader, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSArtObject;
class TESEffectShader;

class Obj29ec30
{
public:
    void Function29ec30();

    BGSArtObject*    artObject;     // 00
    TESEffectShader* effectShader;  // 08
    std::uint32_t    flags;         // 10
};
static_assert(offsetof(Obj29ec30, flags) == 0x10, "flags offset");
