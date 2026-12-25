// Source exposure: mixed (CrashLogger PDB names; community declarations through the merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESFlora_26dab0, GetActivateText: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is ours
// ObjectReference_26dab0, formFlags, IsCrimeToActivate, GetDisplayFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named as in the merged reconstruction/skyrim_shared/forms/TESBoundObject_278ed0.h
// ActivateText_26dab0, size, IsHarvested, Function27a320, FormatText127190, g_activateVerbSteal20ad268, g_activateVerbHarvest20aecf0, WriteVerbAndName, a_reference, a_format, a_text, a_verb, unk00, a_unk: GUESS(low)
#pragma once

#include "TESFlora.h"

// The text the caller wants filled; the merged header only names BSString.
class ActivateText_26dab0
{
public:
    char*         unk00;  // 00
    std::uint16_t size;   // 08
};
static_assert(offsetof(ActivateText_26dab0, size) == 0x08, "size offset");

// The merged header only names TESObjectREFR; this view has the parts the text needs.
class ObjectReference_26dab0
{
public:
    bool        IsCrimeToActivate();   // callee at 0x2f4a50
    const char* GetDisplayFullName();  // callee at 0x2f08d0

    // guess: record flag 13 of a plant that has nothing left to pick.
    bool IsHarvested() const { return ((formFlags >> 13) & 1) != 0; }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t formFlags;    // 10
};
static_assert(offsetof(ObjectReference_26dab0, formFlags) == 0x10, "formFlags offset");

extern const char* g_activateVerbSteal20ad268;    // 0x20ad268
extern const char* g_activateVerbHarvest20aecf0;  // 0x20aecf0

std::int32_t FormatText127190(ActivateText_26dab0* a_text, const char* a_format, ...);  // callee at 0x127190

// GetActivateText is virtual (slot 4C) in the image; it is declared with the views above and non-virtual because only this body is compared.
class TESFlora_26dab0 : public TESFlora
{
public:
    bool GetActivateText(ObjectReference_26dab0* a_reference, ActivateText_26dab0& a_text);  // compared: 0x26dab0
    bool Function27a320(ObjectReference_26dab0* a_reference, ActivateText_26dab0& a_text, void* a_unk);  // callee at 0x27a320; guess: a member of TESObjectACTI
};
