// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources; sibling sources cited for a resemblance only).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14a3c20 BSScript::SimpleAllocMemoryPagePolicy::AllocatePage
// CI hash: 0x14a3c20 ?AllocatePage@SimpleAllocMemoryPagePolicy@BSScript@@UEAA?AW4AllocationStatus@IMemoryPagePolicy@2@IW4NewPageStrategy@42@AEAV?$BSTAutoPointer@UMemoryPage@BSScript@@@2@@Z
// 0x14a3d60 BSScript::SimpleAllocMemoryPagePolicy::GetLargestAvailablePage
// CI hash: 0x14a3d60 ?GetLargestAvailablePage@SimpleAllocMemoryPagePolicy@BSScript@@UEAA?AW4AllocationStatus@IMemoryPagePolicy@2@AEAV?$BSTAutoPointer@UMemoryPage@BSScript@@@2@@Z
// 0x14a3fb0 BSScript::SimpleAllocMemoryPagePolicy::MakePage
// CI hash: 0x14a3fb0 ?MakePage@SimpleAllocMemoryPagePolicy@BSScript@@CA_NIAEAV?$BSTAutoPointer@UMemoryPage@BSScript@@@2@@Z
// Adapted bodies: through the included headers BSSpinLock::Unlock and the guard destructor (src/RE/B/BSAtomic.cpp:54 and :109) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); BSTAutoPointer::reset as credited in its header.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "SimpleAllocMemoryPagePolicy_14a3c20.h"

namespace BSScript
{
// Makes a page of at least the smallest size. Past the limit that needs the policy's or the caller's leave.
IMemoryPagePolicy::AllocationStatus SimpleAllocMemoryPagePolicy::AllocatePage(std::uint32_t a_pageSize, NewPageStrategy a_strategy, BSTAutoPointer<MemoryPage>& a_newPage)
{
    AutoMemContext context(kScriptGeneralContext);
    AllocationStatus status = AllocationStatus::kSuccess;
    DisposePage(a_newPage);
    BSSpinLockGuard_199fa0 guard(dataLock);
    const std::uint32_t pageSize = Max(a_pageSize, minPageSize);
    if (maxAllocatedMemory > currentMemorySize && maxAllocatedMemory - currentMemorySize >= pageSize) {
        if (MakePage(pageSize, a_newPage)) {
            currentMemorySize += pageSize;
        } else {
            status = AllocationStatus::kFailed;
        }
    } else if (a_strategy == NewPageStrategy::kIgnoreMemoryLimit || ignoreMemoryLimit) {
        if (MakePage(pageSize, a_newPage)) {
            currentMemorySize += pageSize;
            maxAdditionalAllocations = Max(maxAdditionalAllocations, currentMemorySize - maxAllocatedMemory);
        } else {
            status = AllocationStatus::kFailed;
        }
    } else {
        status = AllocationStatus::kOutOfMemory;
    }
    return status;
}

// Makes the largest page that still fits below the limit.
// NOTE: once pages past the limit were allowed, the room below it wraps around to a large number, and a page of the
// largest size is made.
IMemoryPagePolicy::AllocationStatus SimpleAllocMemoryPagePolicy::GetLargestAvailablePage(BSTAutoPointer<MemoryPage>& a_newPage)
{
    AutoMemContext context(kScriptGeneralContext);
    AllocationStatus status = AllocationStatus::kSuccess;
    DisposePage(a_newPage);
    BSSpinLockGuard_199fa0 guard(dataLock);
    const std::uint32_t pageSize = Min(maxPageSize, maxAllocatedMemory - currentMemorySize);
    if (pageSize != 0) {
        if (MakePage(pageSize, a_newPage)) {
            currentMemorySize += pageSize;
        } else {
            status = AllocationStatus::kFailed;
        }
    } else {
        status = AllocationStatus::kOutOfMemory;
    }
    return status;
}

// Makes an empty page and lets go of the one the pointer held.
bool SimpleAllocMemoryPagePolicy::MakePage(std::uint32_t a_pageSize, BSTAutoPointer<MemoryPage>& a_newPage)
{
    AutoMemContext context(kScriptGeneralContext);
    a_newPage.reset(new (a_pageSize) MemoryPage(a_pageSize));
    return static_cast<bool>(a_newPage);
}
}
