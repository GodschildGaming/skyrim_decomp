// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names and symbol-file names through the included headers; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_f_f4.cpp:305
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_9_o2.cpp:7
// 0x316b90 BGSCameraPath::FixNextPaths
// CI hash: 0x316b90 ?FixNextPaths@BGSCameraPath@@QEAAXPEAVNiFormArray@@@Z
// 0x316d50 BGSCameraPath::CheckParents
// CI hash: 0x316d50 ?CheckParents@BGSCameraPath@@QEAA_NPEAVNiFormArray@@@Z
// Adapted bodies: FixNextPaths follows the first cited function, CheckParents the second of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: CheckParents is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_0_o2.cpp:62
#include "BGSCameraPath_316b90.h"
namespace
{
// Memory context while the array of paths is rebuilt.
constexpr std::uint32_t kCameraPathContext = 6;

constexpr std::uint32_t kDebugTextSize = 512;
}

// Entries that are no camera paths are dropped along the way, so the place behind this path is counted without them.
// NOTE: original quirk: when two paths claim to follow this one, the first is kept and a text is made but not used.
void BGSCameraPath::FixNextPaths(NiFormArray* a_siblings)
{
    AutoMemContext context(kCameraPathContext);
    if (!a_siblings)
    {
        return;
    }

    std::uint32_t invalidCount = 0;
    std::uint32_t currentIndex = kNoFormIndex;
    const std::uint32_t size = a_siblings->size;
    std::uint32_t nextIndex = kNoFormIndex;
    BGSCameraPath* nextPath = nullptr;
    for (std::uint32_t i = 0; i < size; ++i)
    {
        BGSCameraPath* path = dynamic_cast<BGSCameraPath*>(a_siblings->GetAt(i));
        if (path)
        {
            if (path == this)
            {
                currentIndex = i;
            }
            else if (path->prevPath == this)
            {
                if (!nextPath)
                {
                    nextPath = path;
                    nextIndex = i;
                }
                else
                {
                    char text[kDebugTextSize];
                    GetFormDetailedString(text, sizeof(text));
                }
            }
        }
        else
        {
            ++invalidCount;
        }
    }

    if (currentIndex != kNoFormIndex && nextIndex != kNoFormIndex && nextIndex != currentIndex + 1)
    {
        a_siblings->ClearAt(nextIndex);
        a_siblings->Compact();
        if (nextIndex < currentIndex)
        {
            ++invalidCount;
        }
        currentIndex -= invalidCount;
        a_siblings->InsertAt(currentIndex + 1, nextPath);
        a_siblings->Compact();
        nextPath->FixNextPaths(a_siblings);
    }
}

// Checks the links of this camera path against the array that holds it, then those of all camera paths below it; false on an error.
// NOTE: original quirk: the text made for each error is not used, and a previous camera path given for the first place is
// replaced by a value read far past the end of the array.
bool BGSCameraPath::CheckParents(NiFormArray* a_siblings)
{
    if (!a_siblings)
    {
        return false;
    }

    char text[kDebugTextSize];
    bool succeeded = true;

    if (parentPath && parentPath->childPaths != a_siblings)
    {
        GetFormDetailedString(text, sizeof(text));
        succeeded = false;
    }

    const std::uint32_t index = a_siblings->GetIndexForForm(this);
    if (index == kNoFormIndex)
    {
        GetFormDetailedString(text, sizeof(text));
        succeeded = false;
    }

    if (prevPath && (index == 0 || a_siblings->GetAt(index - 1) != prevPath))
    {
        GetFormDetailedString(text, sizeof(text));
        prevPath = static_cast<BGSCameraPath*>(a_siblings->GetAt(index - 1));
        succeeded = false;
    }

    if (childPaths)
    {
        childPaths->Compact();
        const std::uint32_t childCount = childPaths->size;
        for (std::uint32_t i = 0; i < childCount; ++i)
        {
            BGSCameraPath* child = dynamic_cast<BGSCameraPath*>(childPaths->GetAt(i));
            if (child && !child->CheckParents(childPaths))
            {
                succeeded = false;
            }
        }
    }
    return succeeded;
}
