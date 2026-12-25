// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations; sibling-build symbol names; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, BSFixedString, AutoMemContext: from the included merged headers, labelled there
// TESTexture: EXE_RTTI; the function fills slot 0x1 of the TESTexture and TESIcon tables, so the CrashLogger owner DialoguePackage is not used
// TESTexture::~TESTexture, TESTexture::InitializeDataComponent, TESTexture::ClearDataComponent, TESTexture::CopyComponent, TESTexture::GetMaxAllowedSize, TESTexture::GetAsNormalFile, TESTexture::GetDefaultPath, TESTexture::textureName, a_rhs, a_out: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MakeText1f3330, kTextureContext1f2a60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "declarations/BaseFormComponent.h"

class BSString;

// The allocation context set while the name is assigned; its meaning is unknown.
constexpr std::uint32_t kTextureContext1f2a60 = 101;

// Presumably returns a copy of the shared empty text.
BSFixedString MakeText1f3330();  // callee at 0x1f3330

class TESTexture : public BaseFormComponent
{
public:
    virtual ~TESTexture();                                        // 00
    virtual void InitializeDataComponent();                       // 01  // compared: 0x1f2a60
    virtual void ClearDataComponent();                            // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);         // 03
    virtual std::uint32_t GetMaxAllowedSize();                    // 04
    virtual const char* GetAsNormalFile(BSString& a_out) const;   // 05
    virtual const char* GetDefaultPath() const;                   // 06

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");
static_assert(offsetof(TESTexture, textureName) == 0x8, "TESTexture::textureName offset");
