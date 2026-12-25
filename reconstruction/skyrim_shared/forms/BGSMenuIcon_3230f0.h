// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMenuIcon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMenuIcon::BGSMenuIcon: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSMenuIcon::ctor
// TESForm, BaseFormComponent, TESTexture, TESIcon: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bases, slot order and sizes follow the community headers, and the TESForm slots after ClearData are left out
// TESForm::TESForm: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESForm::Constructor
// TESIcon::TESIcon: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESIcon::ctor
// InitializeDataComponent, ClearDataComponent, CopyComponent, InitializeData, ClearData, GetMaxAllowedSize, GetAsNormalFile, GetDefaultPath, a_rhs, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles is kept as a bare pointer
// unk1B, unk1C: GUESS(low); the community header treats both as padding
// FormType, MenuIcon, Class, Container, MovableStatic, Land, LoadScreen, AnimatedObject, Outfit, MovementType, ColorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the form types of the constructors that include this header
// TESTexture::TESTexture: GUESS(low); the callee at 0x1f2950 that builds the texture component
// a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetFormFlag: GUESS(low); the TESForm helper at 0x1e60b0, named as in most merged units
// BSFixedString, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSString is only named as a parameter type
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class BSString;

enum class FormType : std::uint8_t
{
    MenuIcon = 0x08,
    Class = 0x0A,
    Container = 0x1C,
    MovableStatic = 0x24,
    Land = 0x48,
    LoadScreen = 0x51,
    AnimatedObject = 0x53,
    Outfit = 0x7C,
    MovementType = 0x7F,
    ColorForm = 0x85
};

class BaseFormComponent
{
public:
    // Empty: a component base owns nothing.
    virtual ~BaseFormComponent() {}                        // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESForm : public BaseFormComponent
{
public:
    TESForm();                                              // callee at 0x1e3020
    ~TESForm() override;                                    // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();                          // 04, callee at 0x1e35b0
    virtual void ClearData();                               // 05

    // Sets or clears the record flag of an initialised form.
    void SetFormFlag(bool a_set);  // callee at 0x1e60b0

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType formType;              // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESTexture : public BaseFormComponent
{
public:
    TESTexture();                                                // callee at 0x1f2950
    ~TESTexture() override;                                      // 00
    void InitializeDataComponent() override;                     // 01
    void ClearDataComponent() override;                          // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;       // 03
    virtual std::uint32_t GetMaxAllowedSize();                   // 04
    virtual const char* GetAsNormalFile(BSString& a_out) const;  // 05
    virtual const char* GetDefaultPath() const;                  // 06

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESIcon : public TESTexture
{
public:
    TESIcon();                                   // callee at 0x1e85b0
    ~TESIcon() override;                         // 00
    const char* GetDefaultPath() const override;  // 06
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class BGSMenuIcon : public TESForm, public TESIcon
{
public:
    BGSMenuIcon();  // compared: 0x3230f0
    ~BGSMenuIcon() override;
};
static_assert(sizeof(BGSMenuIcon) == 0x30, "BGSMenuIcon size");
