// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the sibling decompilation; symbol names of the 2013 map; Fallout 4 symbol-file names and community headers through NiAnimationKey.h).
// Code origin: adapted from the sibling decompilation bodies cited below. Stamped as a twin of 0xf6d7a0 (gamebryo/nianimation/NiEulerRotKey_f6d7a0, same change): the key class, its functions, the table slots and the guard differ.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/generated/crt_callback_status_o2_variant.cpp:6950
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:597
// 0xf92ec0 NiStepPosKey_f92ec0::RegisterLoader
// CI hash: 0xf92ec0 ?RegisterLoader@NiStepPosKey_f92ec0@@SAHXZ
// 0xf92f90 NiStepPosKey_f92ec0::RegisterSupportedFunctions
// CI hash: 0xf92f90 ?RegisterSupportedFunctions@NiStepPosKey_f92ec0@@SAXW4KeyContent@NiAnimationKey_331de00@@W4KeyType@NiAnimationKey@@@Z
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/generated/crt_callback_status_o2_variant.cpp:6950 CC0-1.0; momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:597 CC0-1.0; both through the twin NiEulerRotKey_f6d7a0.cpp
#include "NiStepPosKey_f92ec0.h"

// Fills the table entries of one kind of key with the functions of NiStepPosKey.
void NiStepPosKey_f92ec0::RegisterSupportedFunctions(NiAnimationKey_331de00::KeyContent content, KeyType type)
{
    using Tables = NiAnimationKey_331de00;
    Tables::SetCurvatureFunction(content, type, ComputeMaxCurvature);
    Tables::SetInterpFunction(content, type, Interpolate);
    Tables::SetInterpD1Function(content, type, InterpolateD1);
    Tables::SetInterpD2Function(content, type, InterpolateD2);
    Tables::SetEqualFunction(content, type, Equal);
    Tables::SetFillDerivedValsFunction(content, type, FillDerivedVals);
    Tables::SetInsertFunction(content, type, Insert);
}

// Registers NiStepPosKey in the key tables once. Returns 1 on the first call and 0 after that.
int NiStepPosKey_f92ec0::RegisterLoader()
{
    using Tables = NiAnimationKey_331de00;
    static bool registered = false;  // 0x331f091
    if (registered) {
        return 0;
    }
    registered = true;
    Tables::SetCreateFunction(Tables::POSKEY, STEPKEY, CreateFromStream);
    Tables::SetSaveFunction(Tables::POSKEY, STEPKEY, SaveToStream);
    Tables::SetCopyFunction(Tables::POSKEY, STEPKEY, Copy);
    Tables::SetArrayFunction(Tables::POSKEY, STEPKEY, CreateArray);
    Tables::SetDeleteFunction(Tables::POSKEY, STEPKEY, DeleteArray);
    Tables::SetKeySize(Tables::POSKEY, STEPKEY, sizeof(NiStepPosKey));
    RegisterSupportedFunctions(Tables::POSKEY, STEPKEY);
    return 1;
}
