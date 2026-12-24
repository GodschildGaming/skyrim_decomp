// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSLensFlare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLensFlare::BGSLensFlare: GUESS(low); CrashLogger names no constructor that fits, because its BGSLensFlare::ctor is the destructor
// BSLensFlareRenderData, fadeDistRadiusScale, colorInfluence, sprites: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the sprite pointers are kept as bare pointers
// BSLensFlareSpriteRenderData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
// kInitialSpriteCapacity: GUESS(low)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BSLensFlareSpriteRenderData;

class BSLensFlareRenderData
{
public:
    // Starts with room for twenty sprites.
    BSLensFlareRenderData() :
        sprites(kInitialSpriteCapacity)
    {
    }

    static constexpr std::uint32_t kInitialSpriteCapacity = 20;

    float fadeDistRadiusScale;                       // 00
    float colorInfluence;                            // 04
    BSTArray<BSLensFlareSpriteRenderData*> sprites;  // 08
};
static_assert(sizeof(BSLensFlareRenderData) == 0x20, "BSLensFlareRenderData size");

class BGSLensFlare : public TESForm, public BSLensFlareRenderData
{
public:
    // Records the form type and starts with full fade distance scale and no colour influence.
    BGSLensFlare()
    {
        formType = FormType::LensFlare;
        colorInfluence = 0.0f;
        fadeDistRadiusScale = 1.0f;
    }
    ~BGSLensFlare() override;
};
static_assert(offsetof(BGSLensFlare, fadeDistRadiusScale) == 0x20, "BGSLensFlare::fadeDistRadiusScale offset");
static_assert(offsetof(BGSLensFlare, sprites) == 0x28, "BGSLensFlare::sprites offset");
static_assert(sizeof(BGSLensFlare) == 0x40, "BGSLensFlare size");
