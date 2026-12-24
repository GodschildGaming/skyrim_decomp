// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the slot names follow the PDB table of BSISoundCategory. The class sits in an unnamed namespace in the image. The form of the unit follows this author's own unit for 0xdbe0, unmapped/support/ClearArchiveRegistrationListener_dbe0, in the same change.
// SPDX-License-Identifier: CC0-1.0
// NonDialogSubCategory: EXE_RTTI
// BSISoundCategory: EXE_RTTI
// Matches, GetCategoryVolume, SetCategoryVolume, GetCategoryFrequency, SetCategoryFrequency, GetCategoryAttenuation, SetCategoryAttenuation, Func8, Func9, Func10, Func11: CRASHLOGGER_PDB(59818@2026.10.24)
// attenuation, a_other, a_volume, a_frequency, a_attenuation, a_state, g_nonDialogSubCategory20b4c00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The merged bsaudio/BSISoundCategory.h declares the destructor only, without a body; the table of the object needs all the slots.
class BSISoundCategory
{
public:
    // Does nothing.
    virtual ~BSISoundCategory() {}                                  // 00
    virtual bool Matches(const BSISoundCategory* a_other) = 0;      // 01
    virtual float GetCategoryVolume() = 0;                          // 02
    virtual void SetCategoryVolume(float a_volume) = 0;             // 03
    virtual float GetCategoryFrequency() = 0;                       // 04
    virtual void SetCategoryFrequency(float a_frequency) = 0;       // 05
    virtual std::uint16_t GetCategoryAttenuation() = 0;             // 06
    virtual void SetCategoryAttenuation(std::uint16_t a_attenuation) = 0;  // 07
    virtual bool Func8() = 0;                                       // 08
    virtual void Func9(bool a_state) = 0;                           // 09
    virtual bool Func10() = 0;                                      // 0A
    virtual void Func11(bool a_state) = 0;                          // 0B
};

// A sound category that adds its own attenuation to that of a parent category. The functions are declared only.
struct NonDialogSubCategory : public BSISoundCategory
{
    bool Matches(const BSISoundCategory* a_other) override;            // callee at 0x5e83d0
    float GetCategoryVolume() override;                                // callee at 0x5e8400
    void SetCategoryVolume(float a_volume) override;                   // callee at 0x5e8480
    float GetCategoryFrequency() override;                             // callee at 0x5e8420
    void SetCategoryFrequency(float a_frequency) override;             // callee at 0x5e8490
    std::uint16_t GetCategoryAttenuation() override;                   // callee at 0x5e84d0
    void SetCategoryAttenuation(std::uint16_t a_attenuation) override;  // callee at 0x5e84c0
    bool Func8() override;                                             // callee at 0x5e8440
    void Func9(bool a_state) override;                                 // callee at 0x5e84a0
    bool Func10() override;                                            // callee at 0x5e8460
    void Func11(bool a_state) override;                                // callee at 0x5e84b0

    std::uint16_t attenuation = 0;  // 08
};
static_assert(sizeof(NonDialogSubCategory) == 0x10, "NonDialogSubCategory size");

// The functions at 0x5e8b80 and 0x5eade0 use this category.
extern NonDialogSubCategory g_nonDialogSubCategory20b4c00;
