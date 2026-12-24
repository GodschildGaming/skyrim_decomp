// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStandardSoundDef, BGSSoundDescriptor, BSISoundDescriptor, SoundPlaybackCharacteristics, BSIPlaybackCharacteristics: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the constructors are read from the image
// GetFrequencyShift, GetFrequencyVariance, GetPriority, GetStaticAttenuation, GetDBVariance, frequencyShift, frequencyVariance, priority, dbVariance, staticAttenuation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// category, BGSSoundCategory, alternateSoundFormID, soundFiles, soundCharacteristics, conditions, TESCondition, outputModel, BGSSoundOutput, lengthCharacteristics, LengthCharacteristics, unk0, looping, unk2, rumbleSendValue, unk54: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SoundFileId, unk00, unk04, unk08, kDefaultPriority, a_size: GUESS(low) STANDIN
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class BGSSoundCategory;
class BGSSoundOutput;
class TESCondition;

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(offsetof(BSTArrayHeapAllocator, _capacity) == 0x08, "_capacity offset");
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
};

// An engine array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSISoundDescriptor
{
public:
    // How a sound is played.
    struct BSIPlaybackCharacteristics
    {
        virtual ~BSIPlaybackCharacteristics();              // 00
        virtual std::uint8_t  GetFrequencyShift() = 0;     // 01
        virtual std::uint8_t  GetFrequencyVariance() = 0;  // 02
        virtual std::uint8_t  GetPriority() = 0;           // 03
        virtual std::uint16_t GetStaticAttenuation() = 0;  // 04
        virtual std::uint8_t  GetDBVariance() = 0;         // 05
    };

    virtual ~BSISoundDescriptor();  // 00
};

class BGSSoundDescriptor : public BSISoundDescriptor
{
public:
    // Starts without a category or an alternate sound.
    BGSSoundDescriptor() :
        category(nullptr),
        alternateSoundFormID(0)
    {
    }

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BGSSoundCategory* category;              // 08
    std::uint32_t     alternateSoundFormID;  // 10
};
static_assert(offsetof(BGSSoundDescriptor, category) == 0x08, "category offset");
static_assert(offsetof(BGSSoundDescriptor, alternateSoundFormID) == 0x10, "alternateSoundFormID offset");
static_assert(sizeof(BGSSoundDescriptor) == 0x18, "BGSSoundDescriptor size");

// guess: the three words that identify a sound file.
struct SoundFileId
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

class BGSStandardSoundDef : public BGSSoundDescriptor
{
public:
    // The priority a sound starts with.
    static constexpr std::uint8_t kDefaultPriority = 0x80;

    struct SoundPlaybackCharacteristics : public BSISoundDescriptor::BSIPlaybackCharacteristics
    {
        // Starts without shift, variance or attenuation, at the default priority.
        SoundPlaybackCharacteristics() :
            frequencyShift(0),
            frequencyVariance(0),
            priority(kDefaultPriority),
            dbVariance(0),
            staticAttenuation(0)
        {
        }
        std::uint8_t  GetFrequencyShift() override;     // 01
        std::uint8_t  GetFrequencyVariance() override;  // 02
        std::uint8_t  GetPriority() override;           // 03
        std::uint16_t GetStaticAttenuation() override;  // 04
        std::uint8_t  GetDBVariance() override;         // 05

        std::uint8_t  frequencyShift;     // 08
        std::uint8_t  frequencyVariance;  // 09
        std::uint8_t  priority;           // 0A
        std::uint8_t  dbVariance;         // 0B
        std::uint16_t staticAttenuation;  // 0C
    };
    static_assert(offsetof(SoundPlaybackCharacteristics, frequencyShift) == 0x08, "frequencyShift offset");
    static_assert(offsetof(SoundPlaybackCharacteristics, frequencyVariance) == 0x09, "frequencyVariance offset");
    static_assert(offsetof(SoundPlaybackCharacteristics, priority) == 0x0A, "priority offset");
    static_assert(offsetof(SoundPlaybackCharacteristics, dbVariance) == 0x0B, "dbVariance offset");
    static_assert(offsetof(SoundPlaybackCharacteristics, staticAttenuation) == 0x0C, "staticAttenuation offset");
    static_assert(sizeof(SoundPlaybackCharacteristics) == 0x10, "SoundPlaybackCharacteristics size");

    struct LengthCharacteristics
    {
        // Starts with every byte clear.
        LengthCharacteristics() :
            unk0(0),
            looping(0),
            unk2(0),
            rumbleSendValue(0)
        {
        }

        std::uint8_t unk0;             // 00
        std::uint8_t looping;          // 01
        std::uint8_t unk2;             // 02
        std::uint8_t rumbleSendValue;  // 03
    };
    static_assert(sizeof(LengthCharacteristics) == 0x4, "LengthCharacteristics size");

    // Starts without sound files, conditions or an output model.
    BGSStandardSoundDef() :
        conditions(nullptr),
        outputModel(nullptr),
        unk54(-1)
    {
    }

    BSTArray<SoundFileId>        soundFiles;             // 18
    SoundPlaybackCharacteristics soundCharacteristics;   // 30
    TESCondition*                conditions;             // 40
    BGSSoundOutput*              outputModel;            // 48
    LengthCharacteristics        lengthCharacteristics;  // 50
    std::int32_t                 unk54;                  // 54
};
static_assert(offsetof(BGSStandardSoundDef, soundFiles) == 0x18, "soundFiles offset");
static_assert(offsetof(BGSStandardSoundDef, soundCharacteristics) == 0x30, "soundCharacteristics offset");
static_assert(offsetof(BGSStandardSoundDef, conditions) == 0x40, "conditions offset");
static_assert(offsetof(BGSStandardSoundDef, outputModel) == 0x48, "outputModel offset");
static_assert(offsetof(BGSStandardSoundDef, lengthCharacteristics) == 0x50, "lengthCharacteristics offset");
static_assert(offsetof(BGSStandardSoundDef, unk54) == 0x54, "unk54 offset");
static_assert(sizeof(BGSStandardSoundDef) == 0x58, "the allocation size the creator requests");
