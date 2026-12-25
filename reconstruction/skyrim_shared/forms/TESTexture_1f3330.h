// Source exposure: mixed (the pinned image listing; community declarations; sibling source, through the look-alike it follows).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x17eed0 (reconstruction/unmapped/leaves/ClassTypeLeaf17eed0.cpp).
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5 (through the look-alike)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the owner is a guess from its callers
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTexture::Function1f3330, BSFixedString::entry, a_text, a_other: GUESS(low)
// emptyString, the static that is made on the first call: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

// A pointer into the shared string pool; the merged BSFixedString lacks two of these members.
class BSFixedString
{
public:
    BSFixedString(const char* a_text);            // callee at 0xeb0f90
    BSFixedString(const BSFixedString& a_other);  // callee at 0xeb1040
    ~BSFixedString();

    const char* entry;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class TESTexture
{
public:
    static BSFixedString Function1f3330();  // compared: 0x1f3330
};
