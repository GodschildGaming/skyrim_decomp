// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_f_f4.cpp:139
// 0x316990 BGSCameraPath::InitParents
// CI hash: 0x316990 ?InitParents@BGSCameraPath@@QEAA_NXZ
// Adapted bodies: BGSCameraPath::InitParents from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSCameraPath_316990.h"

// Turns the stored ids of the parent and the previous path into pointers and files the path in its parent's list.
// NOTE: original quirk: for a parent or previous path that is missing, a description is written to a local buffer that
// nothing reads.
bool BGSCameraPath::InitParents()
{
    ScopedMemoryContext context(kCameraPathContext);
    bool                succeeded = true;
    std::uint32_t       index = 0;

    BGSCameraPath* parent = nullptr;
    std::uint32_t  pathID = parentPathID;
    if (pathID) {
        AddFormCompileIndex(pathID, GetFormFile(this, -1));
        parent = dynamic_cast<BGSCameraPath*>(LookupFormByID(pathID));
        if (!parent) {
            char description[512];
            GetFormDetailedString(description, sizeof(description));
            succeeded = false;
        }
        pParentPath = parent;
    }

    BGSCameraPath* previous = nullptr;
    pathID = prevPathID;
    if (pathID) {
        AddFormCompileIndex(pathID, GetFormFile(this, -1));
        previous = dynamic_cast<BGSCameraPath*>(LookupFormByID(pathID));
        if (!previous) {
            char description[512];
            GetFormDetailedString(description, sizeof(description));
            succeeded = false;
        }
        pPrevPath = previous;
    }

    NiFormArray* siblings;
    if (parent) {
        siblings = parent->CreateChildArray();
    } else {
        siblings = g_cameraPathManager31df558->GetRootPathArray();
    }

    if (siblings) {
        if (previous) {
            std::uint32_t previousIndex = siblings->GetIndexForForm(previous);
            if (previousIndex != NiFormArray::kNoIndex) {
                ++previousIndex;
            }
            index = previousIndex;
        }
        // A deleted path goes to the end, and so does one whose previous path is not in the list. A path without a previous
        // one goes to the front.
        if (index == NiFormArray::kNoIndex || IsFormDeleted()) {
            index = siblings->formCount + 1;
        }
        siblings->InsertFormAt(index, this);
        FixNextPaths(siblings);
    } else {
        char description[512];
        GetFormDetailedString(description, sizeof(description));
        succeeded = false;
    }
    return succeeded;
}
