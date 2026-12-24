// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KinectUserEventData: EXE_RTTI STANDIN; named by the type descriptors of the creator and of the class's virtual table
// IUIMessageData: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one 16-bit field there, declared here as two separate bytes
// unk09: GUESS(low); the second of those bytes
// KinectUserEventData::unk10, KinectUserEventData::unk18: CRASHLOGGER_PDB(59818@2026.10.24)
// a_size: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

// The data attached to a menu message.
class IUIMessageData
{
public:
    // Starts with both bytes clear.
    IUIMessageData() : unk08(0), unk09(0) {}
    virtual ~IUIMessageData();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
};
static_assert(offsetof(IUIMessageData, unk08) == 0x08, "IUIMessageData::unk08 offset");
static_assert(offsetof(IUIMessageData, unk09) == 0x09, "IUIMessageData::unk09 offset");
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// Two strings that describe a Kinect event.
class KinectUserEventData : public IUIMessageData
{
public:
    BSFixedString unk10;  // 10
    BSFixedString unk18;  // 18
};
static_assert(offsetof(KinectUserEventData, unk10) == 0x10, "KinectUserEventData::unk10 offset");
static_assert(offsetof(KinectUserEventData, unk18) == 0x18, "KinectUserEventData::unk18 offset");
static_assert(sizeof(KinectUserEventData) == 0x20, "the allocation size the creator requests");
