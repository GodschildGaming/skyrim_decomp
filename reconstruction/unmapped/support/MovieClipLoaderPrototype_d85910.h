// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: written from the pinned image listing; the class pair is adapted from the merged unit unmapped/support/MovieClipLoaderPrototype_d855b0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; only the class declarations follow that unit
// GASObject, GASObject::Unk_01, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASPrototypeBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// NameTable_d854c0: declared in the included header, labelled there
// ObjectList_d11540, ObjectList_d11540::objects, ObjectList_d11540::count: GUESS(low) STANDIN
// MovieClipLoader_d85910, MovieClipLoader_d85910::names, MovieClipLoaderPrototype_d85910: GUESS(low) STANDIN
#pragma once

#include "MovieClipLoaderPrototype_d855b0.h"

// The list that a prototype keeps behind GASPrototypeBase::unk38; the callee at 0xd11540 is its destructor.
struct ObjectList_d11540
{
    void** objects;       // 00
    std::uint64_t count;  // 08
};

// The script object that loads movie clips. The merged MovieClipLoader_d85640 and MovieClipLoaderPrototype_d855b0
// do not declare the override of slot 01, which is the function here.
class MovieClipLoader_d85910 : public GASObject
{
public:
    // Slot 01, in the image at 0xd85960. The collector calls it just before it frees the object, whose
    // destructor it does not run.
    void Unk_01() override
    {
        names.~NameTable_d854c0();
        GASObject::Unk_01();
    }

    NameTable_d854c0 names;  // 68
};
static_assert(offsetof(MovieClipLoader_d85910, names) == 0x68, "names offset");
static_assert(sizeof(MovieClipLoader_d85910) == 0x70, "MovieClipLoader_d85910 size");

// That object made into a prototype.
class MovieClipLoaderPrototype_d85910 : public MovieClipLoader_d85910, public GASPrototypeBase
{
public:
    void Unk_01() override;  // 01, compared: 0xd85910
};
static_assert(sizeof(MovieClipLoaderPrototype_d85910) == 0xB0, "MovieClipLoaderPrototype_d85910 size");
