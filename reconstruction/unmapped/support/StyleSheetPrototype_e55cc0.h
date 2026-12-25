// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: written from the pinned image listing, stamped as a twin of 0xd85910 (unmapped/support/MovieClipLoaderPrototype_d85910, same change); the style table comes from the merged unit unmapped/support/StyleSheetPrototype_e55870.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xd85910 (unmapped/support/MovieClipLoaderPrototype_d85910)
// GASObject, GASObject::Unk_01, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASPrototypeBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// ObjectList_d11540, StyleTable_e34760: declared in the included headers, labelled there
// StyleSheet_e55cc0, StyleSheet_e55cc0::styles, StyleSheetPrototype_e55cc0: GUESS(low) STANDIN
#pragma once

#include "MovieClipLoaderPrototype_d85910.h"
#include "StyleSheetPrototype_e55870.h"

// The script object that holds a style sheet. The merged StyleSheet_e55a20 and StyleSheetPrototype_e55870 do not
// declare the override of slot 01, which is the function here.
class StyleSheet_e55cc0 : public GASObject
{
public:
    // Slot 01, in the image at 0xe55d10. The collector calls it just before it frees the object, whose
    // destructor it does not run.
    void Unk_01() override
    {
        styles.~StyleTable_e34760();
        GASObject::Unk_01();
    }

    StyleTable_e34760 styles;  // 68
};
static_assert(offsetof(StyleSheet_e55cc0, styles) == 0x68, "styles offset");
static_assert(sizeof(StyleSheet_e55cc0) == 0x88, "StyleSheet_e55cc0 size");

// That object made into a prototype.
class StyleSheetPrototype_e55cc0 : public StyleSheet_e55cc0, public GASPrototypeBase
{
public:
    void Unk_01() override;  // 01, compared: 0xe55cc0
};
static_assert(sizeof(StyleSheetPrototype_e55cc0) == 0xC8, "StyleSheetPrototype_e55cc0 size");
