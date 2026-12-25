// Source exposure: mixed (the pinned image listing; community declarations; sibling bodies through NiPointer.h; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScaleformExternalTexture::~BSScaleformExternalTexture, the same body as in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSScaleformExternalTexture.h:18 (MIT).
// BSScaleformExternalTexture, BSScaleformExternalTexture::ReleaseTexture, gamebryoTexture, renderTarget, filePath: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, NiPointer, NiRefObject: from the included headers, labelled there
// unk0C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPointer.h"

class NiTexture : public NiRefObject {};

// The same layout as in BSScaleformExternalTexture_116f480.h, with the destructor declared.
class BSScaleformExternalTexture
{
public:
    ~BSScaleformExternalTexture();
    void ReleaseTexture();  // callee at 0x116f480

    NiPointer<NiTexture> gamebryoTexture;  // 00
    std::uint32_t        renderTarget;     // 08
    std::uint32_t        unk0C;            // 0C
    BSFixedString        filePath;         // 10
};
static_assert(offsetof(BSScaleformExternalTexture, filePath) == 0x10, "filePath offset");
static_assert(sizeof(BSScaleformExternalTexture) == 0x18, "BSScaleformExternalTexture size");
