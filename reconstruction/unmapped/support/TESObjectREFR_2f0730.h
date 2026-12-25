// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::GetFormDetailedString_140296050: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFRDetailForm, TESObjectREFRDetailCell, TESObjectREFRDetailMethods, TESObjectREFRDetailType, unknown00, unknownB8, unknown198, unknown08, unknown18, unknown1B, unknown41, unknown48, unknown10, methods, describe, editorID, resolveCell, formID, formType, flags, interior, worldspace, baseObject, parentCell, name, TESObjectREFRDetailWrite, g_TESObjectREFRDetailTypes, g_TESObjectREFRDetailBaseFormat, g_TESObjectREFRDetailWorldFormat, g_TESObjectREFRDetailFormat, g_TESObjectREFRDetailEmpty: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
struct TESObjectREFRDetailForm;
struct TESObjectREFRDetailCell;

struct TESObjectREFRDetailMethods
{
    void (*unknown00[22])();
    void (*describe)(TESObjectREFRDetailForm*, char*, std::uint32_t);
    void (*unknownB8[27])();
    const char* (*editorID)(TESObjectREFRDetailForm*);
    void (*unknown198[100])();
    TESObjectREFRDetailCell* (*resolveCell)(TESObjectREFR*);
};

struct TESObjectREFRDetailForm
{
    const TESObjectREFRDetailMethods* methods;
    std::uint8_t unknown08[12];
    std::uint32_t formID;
    std::uint8_t unknown18[2];
    std::uint8_t formType;
    std::uint8_t unknown1B[37];
};

struct TESObjectREFRDetailCell : TESObjectREFRDetailForm
{
    static constexpr std::uint8_t interior = 0x01;
    std::uint8_t flags;
    std::uint8_t unknown41[231];
    TESObjectREFRDetailForm* worldspace;
};

class TESObjectREFR : public TESObjectREFRDetailForm
{
public:
    TESObjectREFRDetailForm* baseObject;
    std::uint8_t unknown48[24];
    TESObjectREFRDetailCell* parentCell;

    void GetFormDetailedString_140296050(char* buffer, std::uint32_t capacity);
};

struct TESObjectREFRDetailType
{
    std::uint8_t unknown00[8];
    const char* name;
    std::uint8_t unknown10[8];
};

extern const TESObjectREFRDetailType g_TESObjectREFRDetailTypes[];
extern const char g_TESObjectREFRDetailBaseFormat[];
extern const char g_TESObjectREFRDetailWorldFormat[];
extern const char g_TESObjectREFRDetailFormat[];
extern const char g_TESObjectREFRDetailEmpty[];

void TESObjectREFRDetailWrite(char* buffer, std::size_t capacity, const char* format, ...);
