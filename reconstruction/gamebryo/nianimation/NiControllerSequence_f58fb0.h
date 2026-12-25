// Source exposure: mixed (community declarations from CharmedBaryon/CommonLibSSE-NG; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence, NiControllerSequence::IDTag, NiObject, NiStringPalette: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiControllerSequence_f593e0.h in this folder has every member, but its smart pointer has no assignment
// NiControllerSequence::PostLinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// arraySize, arrayGrowBy, idTagArray, deprecatedStringPalette, avObjectName, propertyType, ctlrType, ctlrID, interpolatorID, PostLinkObject, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionf57100, a_tag, a_palette, unk10, unk20, unk30, unkA0: GUESS(low)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class NiStream;

// Base of every engine object; only the link step this unit calls is modelled.
// The slot number is the one CommonLibSSE-NG gives for NiObject::PostLinkObject.
class NiObject : public NiRefObject
{
public:
    virtual void PostLinkObject(NiStream& a_stream);  // 1E
};

// The name pool one animation entry refers to.
class NiStringPalette : public NiObject
{
};

class NiControllerSequence : public NiObject
{
public:
    // One animation entry: the five pooled names it carries.
    struct IDTag
    {
        const char* avObjectName;    // 00
        const char* propertyType;    // 08
        const char* ctlrType;        // 10
        const char* ctlrID;          // 18
        const char* interpolatorID;  // 20
    };
    static_assert(sizeof(IDTag) == 0x28, "IDTag size");

    virtual void PostLinkObject(NiStream& a_stream) override;  // compared: 0xf58fb0

    std::uint8_t unk10[0x8];  // 10
    std::uint32_t arraySize;  // 18
    std::uint32_t arrayGrowBy;  // 1C
    std::uint8_t unk20[0x8];  // 20
    IDTag* idTagArray;  // 28
    std::uint8_t unk30[0x68];  // 30
    NiPointer<NiStringPalette> deprecatedStringPalette;  // 98
    std::uint8_t unkA0[0x18];  // A0
};
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");
static_assert(offsetof(NiControllerSequence, idTagArray) == 0x28, "idTagArray offset");
static_assert(offsetof(NiControllerSequence, deprecatedStringPalette) == 0x98, "deprecatedStringPalette offset");

// Give one entry's pooled names their text from the palette; callee at 0xf57100.
void Functionf57100(NiControllerSequence::IDTag* a_tag, NiStringPalette* a_palette, NiStream& a_stream);
