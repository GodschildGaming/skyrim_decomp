// Source exposure: mixed (community declarations; the pinned image listing; the FNV sibling's NiControllerSequence::ProcessClone in momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp was read after the first draft compiled, to compare structure; no name or declaration was taken from it, and the later control-flow edits may follow its shape).
// Code origin: adapted in part: written from the pinned image listing, and the control flow of the later edits may follow the FNV sibling's NiControllerSequence::ProcessClone cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf58b80 NiControllerSequence::ProcessClone
// Adapted bodies: NiControllerSequence::ProcessClone, control-flow shape possibly adapted from momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp (CC0-1.0), read after the first draft; no name or declaration taken from it. NiPointer::operator= (reference take and release) follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount) (MIT); those bodies were not opened. The origin check reports NiPointer::operator= as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (CC0-1.0); NiPointer::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp (NiControllerSequence::ProcessClone; read after the first draft for structure, which the later control flow may follow; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "NiControllerSequence_f58b80.h"

// Finishes cloning after the copy exists: fixes up every interpolator entry,
// then points the duplicate's owner, partner sequence and accumulation root
// at their clones from this pass, or at the originals when none were made.
void NiControllerSequence::ProcessClone(NiCloningProcess& cloning)
{
    NiObject::ProcessClone(cloning);

    NiObject* counterpart = nullptr;
    cloning.cloneMap.GetAt(this, counterpart);
    NiControllerSequence* duplicate = static_cast<NiControllerSequence*>(counterpart);

    for (std::uint32_t i = 0; i < arraySize; ++i) {
        ProcessInterpItemClone(cloning, duplicate, i, counterpart);
    }

    duplicate->owner = cloning.cloneMap.GetAt(owner, counterpart) ? static_cast<NiControllerManager*>(counterpart) : owner;
    duplicate->partnerSequence = cloning.cloneMap.GetAt(partnerSequence, counterpart) ? static_cast<NiControllerSequence*>(counterpart) : partnerSequence;
    duplicate->accumRoot = cloning.cloneMap.GetAt(accumRoot, counterpart) ? static_cast<NiAVObject*>(counterpart) : accumRoot;
}
