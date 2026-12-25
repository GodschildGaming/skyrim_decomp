// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources fnv_decomp and f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the handle lookup follows the merged unit skyrim/magic/MagicCaster and the release of the table entry is that of the included bssystem/FreeFunction_99a280.h, which names its sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSPointerHandle::get follows skyrim/magic/MagicCaster.cpp (0x5d03f0), and ReleaseHandle99a280, from the included bssystem/FreeFunction_99a280.h, follows Function3df5c0 (bssystem/FreeFunction_3df5c0.cpp, pull request 4172 at 718529bc42, same contributor, MIT) and BSPointerHandleManager::FreeHandle (bssystem/BSPointerHandleManager_1c7bb0.cpp).
// 0x803ec0 FreeFunction_803ec0
#include "FreeFunction_803ec0.h"

// Releases the handle unless it still names a persistent reference; always asks for the next one.
BSContainer::ForEachResult FreeFunction_803ec0(BSPointerHandle<TESObjectREFR> a_handle)
{
    const ReferencePointer803ec0 reference(a_handle);
    if (!reference || !reference->IsPersistent()) {
        ReleaseHandle99a280(a_handle.handle);
    }
    return BSContainer::ForEachResult::kContinue;
}
