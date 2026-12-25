// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: written from the pinned image listing, stamped as a twin of 0xd85910 (unmapped/support/MovieClipLoaderPrototype_d85910, same change); the member that differs is written from its constructor and destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xd85910 (unmapped/support/MovieClipLoaderPrototype_d85910)
// GASObject, GASObject::Unk_01, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASPrototypeBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// ObjectList_d11540: declared in the included header, labelled there
// TextRuns_dcfdc0, entries, count, unk10, unk18, unk20: GUESS(low) STANDIN; types and offsets come from its constructor and destructor
// TextSnapshot_dd01b0, TextSnapshot_dd01b0::runs, TextSnapshotPrototype_dd01b0: GUESS(low) STANDIN; from the script functions its prototype registers
#pragma once

#include "MovieClipLoaderPrototype_d85910.h"

// An array of entries that each start with a counted object, and a counted text after it.
class TextRuns_dcfdc0
{
public:
    TextRuns_dcfdc0();   // at 0xe07fb0, declared only
    ~TextRuns_dcfdc0();  // callee at 0xdcfdc0

    void* entries;        // 00
    std::uint64_t count;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18; the text, with flags in its low two bits
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(TextRuns_dcfdc0) == 0x28, "TextRuns_dcfdc0 size");

// The script object that searches and selects the text of a movie clip.
class TextSnapshot_dd01b0 : public GASObject
{
public:
    // Slot 01, in the image at 0xdd0200. The collector calls it just before it frees the object, whose
    // destructor it does not run.
    void Unk_01() override
    {
        runs.~TextRuns_dcfdc0();
        GASObject::Unk_01();
    }

    TextRuns_dcfdc0 runs;  // 68
};
static_assert(offsetof(TextSnapshot_dd01b0, runs) == 0x68, "runs offset");
static_assert(sizeof(TextSnapshot_dd01b0) == 0x90, "TextSnapshot_dd01b0 size");

// That object made into a prototype.
class TextSnapshotPrototype_dd01b0 : public TextSnapshot_dd01b0, public GASPrototypeBase
{
public:
    void Unk_01() override;  // 01, compared: 0xdd01b0
};
static_assert(sizeof(TextSnapshotPrototype_dd01b0) == 0xD0, "TextSnapshotPrototype_dd01b0 size");
