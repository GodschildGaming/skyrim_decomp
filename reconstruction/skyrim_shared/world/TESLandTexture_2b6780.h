// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESLandTexture: EXE_RTTI
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// TESLandTexture::TextureSet, TESLandTexture::MaterialType, TESLandTexture::SpecularExponent, TESLandTexture::ShaderTextureIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1e60b0, unk08, unk1B, _item, _next, unk28, unk29, unk40: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: BSSimpleList::BSSimpleList is similar to CommonLibSSE-NG@b93280e include/RE/B/BSTList.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

// The base; only what this constructor needs is declared.
class TESForm
{
public:
    TESForm();  // callee at 0x1e3020
    virtual ~TESForm();

    void Function1e60b0(bool a_arg1);

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[0x5];  // 1B
};

// A singly linked list that starts empty.
template <class T>
struct BSSimpleList
{
    BSSimpleList() :
        _item(nullptr),
        _next(nullptr)
    {}
    ~BSSimpleList();

    T*               _item;  // 00
    BSSimpleList<T>* _next;  // 08
};

class TESLandTexture : public TESForm
{
public:
    TESLandTexture();
    ~TESLandTexture() override;

    void*        TextureSet;  // 20
    std::uint8_t unk28;  // 28
    std::uint8_t unk29;  // 29
    void*        MaterialType;  // 30
    std::uint8_t SpecularExponent;  // 38
    std::int32_t ShaderTextureIndex;  // 3C
    BSSimpleList<void> unk40;  // 40
};
