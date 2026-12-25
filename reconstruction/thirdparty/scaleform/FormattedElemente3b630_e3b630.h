// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and src/RE/G/GString.cpp; CrashLogger PDB names, through GRefCountNTSImpl.h).
// Code origin: the array destructor comes from FunctionArgumentd16340_d16340.h, which adapts it from CommonLibSSE-NG; the element layout is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ScaleformArray::~ScaleformArray and DestructArray, through FunctionArgumentd16340_d16340.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:26 and include/RE/G/GConstructorMov.h:54 (MIT).
// FormattedElemente3b630, FormattedElemente3b630::unk00, FormattedElemente3b630::textFormat, FormattedElemente3b630::paragraphFormat, FormattedElemente3b630::unk78, FormattedElemente3b630::unk80: GUESS(low) STANDIN; what one element stands for is not known
// ScaleformArray: from thirdparty/scaleform/FunctionArgumentd16340_d16340.h; TextFormatd403b0: from thirdparty/scaleform/TextFormatd403b0_d403b0.h; Objdfeaf0: from unmapped/support/Objdfeaf0.h; labelled there
#pragma once

#include "../../unmapped/support/Objdfeaf0.h"
#include "FunctionArgumentd16340_d16340.h"
#include "TextFormatd403b0_d403b0.h"

// One element: some plain values, a text format and what is probably a paragraph format.
struct FormattedElemente3b630
{
    // Drops the tab stops of the paragraph format, if the CrashLogger name of the callee is right; the text format goes after them.
    ~FormattedElemente3b630() { paragraphFormat.Functiondfeaf0(); }

    std::uint64_t    unk00[4];         // 00
    TextFormatd403b0 textFormat;       // 20
    Objdfeaf0        paragraphFormat;  // 68, CrashLogger names 0xdfeaf0 ParagraphFormat::FreeTabStops
    std::uint64_t    unk78;            // 78
    std::uint64_t    unk80;            // 80
};
static_assert(offsetof(FormattedElemente3b630, textFormat) == 0x20, "textFormat offset");
static_assert(offsetof(FormattedElemente3b630, paragraphFormat) == 0x68, "paragraphFormat offset");
static_assert(sizeof(FormattedElemente3b630) == 0x88, "FormattedElemente3b630 size");
