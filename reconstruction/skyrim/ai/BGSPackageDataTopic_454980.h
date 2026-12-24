// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template and one class name from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataTopic, BGSNamedPackageData, IPackageData: EXE_RTTI STANDIN; the base chain and names from the type descriptors of the creator and of the class's virtual table
// BGSTopicSubtypeUnion: STANDIN SIBLING(fo4-private@1b765c70, author-permission); the type the merged unit unmapped/leaves/BGSPackageDataTopic_454400.h gives this member. Its constructor is the function the merged unit unmapped/leaves/Unk3ae540_3ae540.h compares under a placeholder name
// BGSNamedPackageData::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a plain 8-byte union in the community header
// TaggedPackageValue, TaggedPackageValue::bits, Parent: STANDIN GUESS(low); the names the merged unit skyrim/ai/BGSNamedPackageData_44ede0.h uses
// kFlagBits, kFirstFlag, topic, unk00, unk08, a_size: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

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
    // Drops the flags the empty value starts with, as the matched destructor of this template does.
    BGSNamedPackageData() { data.bits &= ~TaggedPackageValue::kFlagBits; }

    TaggedPackageValue data;  // 08
};
static_assert(offsetof(BGSNamedPackageData<IPackageData>, data) == 0x08, "data offset");
static_assert(sizeof(BGSNamedPackageData<IPackageData>) == 0x10, "BGSNamedPackageData size");

// A topic or a topic subtype.
class BGSTopicSubtypeUnion
{
public:
    BGSTopicSubtypeUnion();   // callee at 0x3ae540
    ~BGSTopicSubtypeUnion();  // callee at 0x3ae560

    std::uint32_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(offsetof(BGSTopicSubtypeUnion, unk08) == 0x08, "unk08 offset");
static_assert(sizeof(BGSTopicSubtypeUnion) == 0x10, "BGSTopicSubtypeUnion size");

class BGSPackageDataTopic : public BGSNamedPackageData<IPackageData>
{
public:
    // Starts with an empty topic.
    BGSPackageDataTopic() {}

    BGSTopicSubtypeUnion topic;  // 10
};
static_assert(offsetof(BGSPackageDataTopic, topic) == 0x10, "topic offset");
static_assert(sizeof(BGSPackageDataTopic) == 0x20, "the allocation size the creator requests");
