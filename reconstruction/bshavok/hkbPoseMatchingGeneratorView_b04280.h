// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; Fallout 4 symbol-file names and layout; through hkbNode.h and hkHeapArray_b96a60.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbPoseMatchingGeneratorView, hkbBlenderGeneratorView: EXE_RTTI; hkbPoseMatchingGenerator and hkbBlenderGenerator, whose merged headers have no destructors; the hkbGenerator base is not modelled
// hkaPoseMatchingUtilityView, poseMatchingUtility: SYMBOLS(fo4-pdb); a partial view of hkaPoseMatchingUtility
// Deactivate: CRASHLOGGER_PDB(59818@2026.10.24); after the name of the same virtual function of hkbClipGenerator
// Element, unk00, unk10, unk48, unkA0, hkbContext, a_context, a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkHeapArray_b96a60.h"
#include "hkbNode.h"

class hkbContext;

class hkaPoseMatchingUtilityView
{
public:
    // guess: only the size of the elements is known
    struct Element
    {
        std::uint64_t unk00[4];  // 00
    };
    static_assert(sizeof(Element) == 0x20, "Element size");

    ~hkaPoseMatchingUtilityView() { unk00.ClearAndDeallocate(); }

    // The block goes back to the heap of the calling thread's memory router.
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->allocator58->BlockFree(a_ptr, static_cast<std::int32_t>(a_size));
    }

    hkHeapArray<Element> unk00;     // 00
    std::uint64_t        unk10[4];  // 10
};
static_assert(sizeof(hkaPoseMatchingUtilityView) == 0x30, "hkaPoseMatchingUtilityView size");

class hkbBlenderGeneratorView : public hkbNode
{
public:
    ~hkbBlenderGeneratorView() override;           // callee at 0xb01690
    void Deactivate(const hkbContext& a_context);  // callee at 0xb01b00

    std::uint8_t unk48[0x58];  // 48
};
static_assert(sizeof(hkbBlenderGeneratorView) == 0xA0, "hkbBlenderGeneratorView size");

class hkbPoseMatchingGeneratorView : public hkbBlenderGeneratorView
{
public:
    ~hkbPoseMatchingGeneratorView() override;      // compared: 0xb04280
    void Deactivate(const hkbContext& a_context);  // compared: 0xb04910, slot 07; the slot itself is not modelled

    std::uint8_t                unkA0[0x48];          // A0
    hkaPoseMatchingUtilityView* poseMatchingUtility;  // E8, owned
};
static_assert(offsetof(hkbPoseMatchingGeneratorView, poseMatchingUtility) == 0xE8, "poseMatchingUtility offset");
static_assert(sizeof(hkbPoseMatchingGeneratorView) == 0xF0, "hkbPoseMatchingGeneratorView size");
