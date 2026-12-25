// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: the stand-ins and the body follow BGSCameraPath_3174b0.h and .cpp of the open PR #4040 at bffd1f56c0 (same contributor, MIT), which follow the merged skyrim_shared/forms/TESIdleForm_3b7e00; the search for the child is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSCameraPath::RemoveChild, BGSCameraPath::RemoveChildAtIndex, BGSCameraPath::GetChild and NiFormArray::RemoveAt, from the merged skyrim_shared/forms/TESIdleForm_3b7e00.h and .cpp through the open PR #4040 at bffd1f56c0 (same contributor, MIT)
// TESForm: from declarations/TESForm.h, labelled there; NiTLargeArray and NiTMallocInterface: from gamebryo/nimain/NiTLargeArray_24af00.h, labelled there
// BGSCameraPath: STANDIN EXE_RTTI; the cast in the body names the class
// BGSCameraPath::childPaths, BGSCameraPath::parentPath, BGSCameraPath::prevPath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraPath::RemoveChild, BGSCameraPath::RemoveChildAtIndex, BGSCameraPath::GetChild, NiFormArray::RemoveAt, a_child, a_index, child, nextChild, prevChild, removed: GUESS(low)
// NiFormArray: STANDIN EXE_RTTI; its type descriptor lists the large array of forms as its base, and the primitive array between them is left out
// NiFormArray::GetFormAt: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFormArray::FindForm, a_form: GUESS(low); the search the merged FreeFunction_24aea0.cpp compares as a free function, a member here because it takes the array first
// BGSCameraPath::unk20: GUESS(low); the conditions, shots and path data, which this function does not touch
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"
#include "gamebryo/nimain/NiTLargeArray_24af00.h"

class NiFormArray : public NiTLargeArray<TESForm*, NiTMallocInterface<TESForm*>>
{
public:
    std::uint32_t FindForm(const TESForm* a_form) const;  // callee at 0x24aea0
    TESForm*      GetFormAt(std::uint32_t a_index);       // callee at 0x24aee0

    // Empties one slot and gives up the last slot when that is the one.
    void RemoveAt(std::uint32_t a_index)
    {
        if (a_index < used) {
            TESForm* removed = items[a_index];
            items[a_index] = nullptr;
            if (removed) {
                --occupied;
            }
            if (a_index == used - 1) {
                --used;
            }
        }
    }
};
static_assert(sizeof(NiFormArray) == 0x20, "NiFormArray size");

class BGSCameraPath : public TESForm
{
public:
    // Gives the camera path at an index, or null without a child list.
    BGSCameraPath* GetChild(std::uint32_t a_index)
    {
        BGSCameraPath* child = nullptr;
        if (childPaths) {
            child = dynamic_cast<BGSCameraPath*>(childPaths->GetFormAt(a_index));
        }
        return child;
    }

    // Links the child after the given one to the child before it, removes the child and compacts the list.
    void RemoveChildAtIndex(std::uint32_t a_index)
    {
        if (childPaths) {
            BGSCameraPath* nextChild = GetChild(a_index + 1);
            BGSCameraPath* prevChild = GetChild(a_index - 1);
            if (nextChild) {
                nextChild->prevPath = prevChild;
            }
            childPaths->RemoveAt(a_index);
            childPaths->Compact();
        }
    }

    void RemoveChild(BGSCameraPath* a_child);  // compared: 0x317590

    std::uint8_t   unk20[0x20];  // 20
    NiFormArray*   childPaths;   // 40
    BGSCameraPath* parentPath;   // 48
    BGSCameraPath* prevPath;     // 50
};
static_assert(offsetof(BGSCameraPath, childPaths) == 0x40, "BGSCameraPath::childPaths offset");
static_assert(offsetof(BGSCameraPath, prevPath) == 0x50, "BGSCameraPath::prevPath offset");
static_assert(sizeof(BGSCameraPath) == 0x58, "BGSCameraPath size");
