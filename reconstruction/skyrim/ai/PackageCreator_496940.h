// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageCreator: EXE_RTTI; derives from IFormFactory
// PackageCreator::CreateImpl: CRASHLOGGER_PDB(59818@2026.10.24); slot 1 of IFormFactory, which has the same name in the community header
// TESPackage, TESForm, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// IFormFactory::GetFormName, IFormFactory::GetFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk1B, unk20, a_size, kPackageFormType, UnregisterFormFactory: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/forms/IFormFactory.h"

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A partial view: the size and the out-of-line constructor.
class TESPackage : public TESForm
{
public:
    TESPackage();  // callee at 0x496ca0

    std::uint8_t unk20[0xc0];  // 20
};
static_assert(sizeof(TESPackage) == 0xe0, "the allocation size the factory requests");

// The form factory of the packages.
class PackageCreator : public IFormFactory
{
public:
    static constexpr unsigned char kPackageFormType = 79;

    // Takes this factory out of the table of form factories.
    ~PackageCreator() override { UnregisterFormFactory(kPackageFormType); }  // 00
    TESForm* CreateImpl() override;                                          // 01
    // The next two are declared for the function table only.
    const char* GetFormName() const override;    // 02
    unsigned char GetFormType() const override;  // 03
};
