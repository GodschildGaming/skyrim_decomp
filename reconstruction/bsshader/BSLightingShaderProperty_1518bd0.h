// Source exposure: mixed (CrashLogger PDB names; community declarations and merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the stream helpers come from the merged BSLightingShaderMaterialBase.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; NiBinaryStream::binary_write stands in the merged header with its origin
// BSLightingShaderProperty_1518bd0, SaveBinary, emissiveColor, emissiveMult: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is ours
// NiStream_1518bd0, SaveLinkID, BSShaderProperty_1518bd0, material: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the address suffix is ours
// SaveValue, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, unk00, unk80, a_value: GUESS(low)
#pragma once

#include <cstddef>

#include "BSLightingShaderMaterialBase.h"

// The merged NiStream of this header ends after its destructor; this view adds the slots up to the link writer.
class NiStream_1518bd0 : public NiStream
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void SaveLinkID(const BSTextureSet* a_object);  // 0C
};

// The merged BSShaderProperty.h clashes with the material's header; only the base's writer and the material are needed.
class BSShaderProperty_1518bd0
{
public:
    void SaveBinary(NiStream& a_stream);  // callee at 0x14e7450

    std::uint8_t                  unk00[0x78];  // 00
    BSLightingShaderMaterialBase* material;     // 78
    std::uint8_t                  unk80[0x70];  // 80
};
static_assert(offsetof(BSShaderProperty_1518bd0, material) == 0x78, "material offset");

// SaveBinary is virtual (slot 1B) in the image; it is declared non-virtual because only this body is compared.
class BSLightingShaderProperty_1518bd0 : public BSShaderProperty_1518bd0
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0x1518bd0

    NiColor* emissiveColor;  // F0
    float    emissiveMult;   // F8
};
static_assert(offsetof(BSLightingShaderProperty_1518bd0, emissiveColor) == 0xF0, "emissiveColor offset");
static_assert(offsetof(BSLightingShaderProperty_1518bd0, emissiveMult) == 0xF8, "emissiveMult offset");
