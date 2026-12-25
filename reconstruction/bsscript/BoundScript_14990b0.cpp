// Source exposure: mixed (sibling source; the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142700040.cpp:1
// 0x14990b0 BSScript::BoundScript::Create
// CI hash: 0x14990b0 ?Create@BoundScript@BSScript@@SAXAEAV?$ScriptPointer14990b0@VBoundScript@BSScript@@@@AEBVBSFixedString@@W4DiffType@12@AEAV?$SettingArray14990b0@UPropertySetting@BoundScript@BSScript@@@@@Z
// Adapted bodies: BoundScript::Create, BoundScript::operator new, the assignment of ScriptPointer14990b0, after BSTSmartPointer there
#include "BoundScript_14990b0.h"

#include "../leaves/ScopedCtx_147420.h"

namespace
{
// The memory tag that scripts are made under.
constexpr std::uint32_t kScriptContext = 0x18;
}

namespace BSScript
{
    // Makes the script while the thread has a memory tag of its own set, and hands it to the result.
    void BoundScript::Create(ScriptPointer14990b0<BoundScript>& a_result, const BSFixedString& a_type, DiffType a_diffType,
        SettingArray14990b0<PropertySetting>& a_values)
    {
        ScopedCtx_147420 context(kScriptContext);
        const std::uint32_t count = a_values.size;
        a_result = new (count)
            BoundScript(a_type, a_diffType, count, count ? static_cast<const PropertySetting*>(a_values.data) : nullptr);
    }
}
