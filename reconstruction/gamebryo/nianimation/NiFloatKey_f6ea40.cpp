// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the sibling decompilation; symbol names of the 2013 map; Fallout 4 symbol-file names and community headers through NiAnimationKey.h).
// Code origin: adapted from the sibling decompilation bodies cited below. Stamped as a twin of 0xf6d7a0 (gamebryo/nianimation/NiEulerRotKey_f6d7a0, same change): the key class, its functions, the table slots and the guard differ.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/generated/crt_callback_status_o2_variant.cpp:6950
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:597
// 0xf6ea40 NiFloatKey_f6ea40::RegisterLoader
// CI hash: 0xf6ea40 ?RegisterLoader@NiFloatKey_f6ea40@@SAHXZ
// 0xf6eb00 NiFloatKey_f6ea40::RegisterSupportedFunctions
// CI hash: 0xf6eb00 ?RegisterSupportedFunctions@NiFloatKey_f6ea40@@SAXW4KeyContent@NiAnimationKey_331de00@@W4KeyType@NiAnimationKey@@@Z
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/generated/crt_callback_status_o2_variant.cpp:6950 CC0-1.0; momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:597 CC0-1.0; both through the twin NiEulerRotKey_f6d7a0.cpp
#include "NiFloatKey_f6ea40.h"

// Fills the table entries of one kind of key with the functions of NiFloatKey; there is no curvature, derivative or insert function.
void NiFloatKey_f6ea40::RegisterSupportedFunctions(NiAnimationKey_331de00::KeyContent content, KeyType type)
{
    using Tables = NiAnimationKey_331de00;
    Tables::SetCurvatureFunction(content, type, nullptr);
    Tables::SetInterpFunction(content, type, Interpolate);
    Tables::SetInterpD1Function(content, type, nullptr);
    Tables::SetInterpD2Function(content, type, nullptr);
    Tables::SetEqualFunction(content, type, Equal);
    Tables::SetFillDerivedValsFunction(content, type, FillDerivedVals);
    Tables::SetInsertFunction(content, type, nullptr);
}

// Registers NiFloatKey in the key tables once. Returns 1 on the first call and 0 after that.
int NiFloatKey_f6ea40::RegisterLoader()
{
    using Tables = NiAnimationKey_331de00;
    static bool registered = false;  // 0x331ecd1
    if (registered) {
        return 0;
    }
    registered = true;
    Tables::SetCreateFunction(Tables::FLOATKEY, NOINTERP, CreateFromStream);
    Tables::SetSaveFunction(Tables::FLOATKEY, NOINTERP, SaveToStream);
    Tables::SetCopyFunction(Tables::FLOATKEY, NOINTERP, Copy);
    Tables::SetArrayFunction(Tables::FLOATKEY, NOINTERP, CreateArray);
    Tables::SetDeleteFunction(Tables::FLOATKEY, NOINTERP, DeleteArray);
    Tables::SetKeySize(Tables::FLOATKEY, NOINTERP, sizeof(NiFloatKey));
    RegisterSupportedFunctions(Tables::FLOATKEY, NOINTERP);
    return 1;
}
