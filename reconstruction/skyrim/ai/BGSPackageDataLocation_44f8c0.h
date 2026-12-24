// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataLocation, BGSPackageDataTargetSelector, BGSPackageDataRef: EXE_RTTI STANDIN; named by the type descriptors of the creators and of the classes' virtual tables
// BGSPackageDataPointerTemplate, BGSNamedPackageData, IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle, IPackageData: EXE_RTTI STANDIN; the bases and template arguments from the type descriptors, only the destructors are declared
// kPackageDataLocationTypeName, kPackageDataTargetSelectorTypeName, kPackageDataRef2TypeName, BSFixedString: EXE_RTTI; the type descriptors of the template name them
// BGSNamedPackageData::data, BGSPackageDataPointerTemplate::pointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the named data is a plain 8-byte union in the community header
// PackageLocation: EXE_RTTI STANDIN; a partial view
// PackageLocation::locType, rad: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageTarget, targType, value: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view
// TaggedPackageValue, TaggedPackageValue::bits, Parent: STANDIN GUESS(low); the names the merged unit skyrim/ai/BGSNamedPackageData_44ede0.h uses
// kFlagBits, kFirstFlag, Pointee, kTypeName, unk08, unk10, a_size: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class BSFixedString;

extern const BSFixedString kPackageDataLocationTypeName;
extern const BSFixedString kPackageDataTargetSelectorTypeName;
extern const BSFixedString kPackageDataRef2TypeName;

class IAIWorldLocationHandle
{
public:
    // Sets up nothing of its own.
    IAIWorldLocationHandle() {}
    virtual ~IAIWorldLocationHandle();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};

// The interface of the package data values.
class IPackageData
{
public:
    // Sets up nothing of its own.
    IPackageData() {}
    virtual ~IPackageData();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};

class IPackageDataAIWorldLocationHandle :
    public IAIWorldLocationHandle,  // 00
    public IPackageData             // 08
{
public:
    // Sets up nothing of its own.
    IPackageDataAIWorldLocationHandle() {}
    ~IPackageDataAIWorldLocationHandle() override;

    // Both bases use the engine heap; this picks one.
    using IPackageData::operator new;
};
static_assert(sizeof(IPackageDataAIWorldLocationHandle) == 0x10, "IPackageDataAIWorldLocationHandle size");

class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    // Sets up nothing of its own.
    IAITarget() {}
    ~IAITarget() override;
};
static_assert(sizeof(IAITarget) == 0x10, "IAITarget size");

// An 8-byte value whose two low bits are flags.
class TaggedPackageValue
{
public:
    // The bits below the value proper, and the one a new value starts with.
    static constexpr std::uint64_t kFlagBits = 3;
    static constexpr std::uint64_t kFirstFlag = 1;

    // Starts with no value and the first flag set.
    TaggedPackageValue() : bits(kFirstFlag) {}
    ~TaggedPackageValue();

    std::uint64_t bits;  // 00
};
static_assert(sizeof(TaggedPackageValue) == 0x8, "TaggedPackageValue size");

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    // Drops the flags the empty value starts with, as the merged destructor of this template does.
    BGSNamedPackageData() { data.bits &= ~TaggedPackageValue::kFlagBits; }
    ~BGSNamedPackageData() override;

    TaggedPackageValue data;  // 08, or 10 after two interfaces
};
static_assert(offsetof(BGSNamedPackageData<IPackageData>, data) == 0x08, "BGSNamedPackageData<IPackageData>::data offset");
static_assert(sizeof(BGSNamedPackageData<IPackageData>) == 0x10, "BGSNamedPackageData<IPackageData> size");
static_assert(offsetof(BGSNamedPackageData<IAITarget>, data) == 0x10, "BGSNamedPackageData<IAITarget>::data offset");
static_assert(sizeof(BGSNamedPackageData<IAITarget>) == 0x18, "BGSNamedPackageData<IAITarget> size");

// A place a package refers to.
class PackageLocation : public IAIWorldLocationHandle
{
public:
    PackageLocation();  // callee at 0x4a3370
    ~PackageLocation() override;

    std::uint8_t  locType;  // 08
    std::uint32_t rad;      // 0C
    std::uint64_t unk10;    // 10
};
static_assert(offsetof(PackageLocation, locType) == 0x08, "PackageLocation::locType offset");
static_assert(offsetof(PackageLocation, rad) == 0x0C, "PackageLocation::rad offset");
static_assert(offsetof(PackageLocation, unk10) == 0x10, "PackageLocation::unk10 offset");
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

// A reference or object a package refers to.
class PackageTarget
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PackageTarget();  // callee at 0x4a5820

    std::uint8_t  targType;  // 00
    std::uint64_t unk08;     // 08
    std::int32_t  value;     // 10
};
static_assert(offsetof(PackageTarget, targType) == 0x00, "PackageTarget::targType offset");
static_assert(offsetof(PackageTarget, unk08) == 0x08, "PackageTarget::unk08 offset");
static_assert(offsetof(PackageTarget, value) == 0x10, "PackageTarget::value offset");
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// A package data value that owns a separate object.
template <class Parent, class Pointee, const BSFixedString* kTypeName>
class BGSPackageDataPointerTemplate : public BGSNamedPackageData<Parent>
{
public:
    // Starts with a new object of its own.
    BGSPackageDataPointerTemplate() : pointer(nullptr) { pointer = new Pointee; }
    ~BGSPackageDataPointerTemplate() override;

    Pointee* pointer;  // 10, or 18 after two interfaces
};

class BGSPackageDataLocation : public BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle, PackageLocation, &kPackageDataLocationTypeName>
{
public:
    // Starts with a new location.
    BGSPackageDataLocation() {}
};
static_assert(offsetof(BGSPackageDataLocation, pointer) == 0x18, "BGSPackageDataLocation::pointer offset");
static_assert(sizeof(BGSPackageDataLocation) == 0x20, "the allocation size the creator requests");

class BGSPackageDataTargetSelector : public BGSPackageDataPointerTemplate<IPackageData, PackageTarget, &kPackageDataTargetSelectorTypeName>
{
public:
    // Starts with a new target.
    BGSPackageDataTargetSelector() {}
};
static_assert(offsetof(BGSPackageDataTargetSelector, pointer) == 0x10, "BGSPackageDataTargetSelector::pointer offset");
static_assert(sizeof(BGSPackageDataTargetSelector) == 0x18, "the allocation size the creator requests");

class BGSPackageDataRef : public BGSPackageDataPointerTemplate<IAITarget, PackageTarget, &kPackageDataRef2TypeName>
{
public:
    // Starts with a new target.
    BGSPackageDataRef() {}
};
static_assert(offsetof(BGSPackageDataRef, pointer) == 0x18, "BGSPackageDataRef::pointer offset");
static_assert(sizeof(BGSPackageDataRef) == 0x20, "the allocation size the creator requests");
