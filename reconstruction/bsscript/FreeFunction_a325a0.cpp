// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413e0000_6_o2.cpp:904
// 0xa325a0 RegisterScriptTypesa325a0
// CI hash: 0xa325a0 ?RegisterScriptTypesa325a0@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the shape of the function, one call after the other with the same argument, follows the cited body of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the list of calls is that of the pinned image.
#include "FreeFunction_a325a0.h"

// Registers all object types first and the native functions after them.
void RegisterScriptTypesa325a0(ScriptMachine& a_vm)
{
    RegisterClassIda37fc0(a_vm);
    RegisterClassIda13590(a_vm);
    RegisterClassIda13880(a_vm);
    RegisterClassIda138a0(a_vm);
    RegisterClassIda138c0(a_vm);
    RegisterClassIda15ed0(a_vm);
    RegisterClassIda15ef0(a_vm);
    RegisterClassIda15f10(a_vm);
    RegisterClassIda15f30(a_vm);
    RegisterClassIda15f50(a_vm);
    RegisterClassIda16130(a_vm);
    RegisterClassIda17b10(a_vm);
    RegisterClassIda19830(a_vm);
    RegisterClassIda1a0d0(a_vm);
    RegisterClassIda1b060(a_vm);
    RegisterClassIda1b480(a_vm);
    RegisterClassIda1b4d0(a_vm);
    RegisterClassIda1ca50(a_vm);
    RegisterClassIda1d220(a_vm);
    RegisterClassIda1dfc0(a_vm);
    RegisterClassIda1e620(a_vm);
    RegisterClassIda1ee80(a_vm);
    RegisterClassIda1eea0(a_vm);
    RegisterClassIda1eec0(a_vm);
    RegisterClassIda22a60(a_vm);
    RegisterClassIda22da0(a_vm);
    RegisterClassIda2ebb0(a_vm);
    RegisterClassIda33120(a_vm);
    RegisterClassIda31f90(a_vm);
    RegisterClassIda33f60(a_vm);
    RegisterClassIda33f80(a_vm);
    RegisterClassIda34110(a_vm);
    RegisterClassIda34ed0(a_vm);
    RegisterClassIda37670(a_vm);
    RegisterClassIda39ea0(a_vm);
    RegisterClassIda39ef0(a_vm);
    RegisterClassIda3a4f0(a_vm);
    RegisterClassIda3a590(a_vm);
    RegisterClassIda3b080(a_vm);
    RegisterClassIda3b160(a_vm);
    RegisterClassIda3b9e0(a_vm);
    RegisterClassIda3c2f0(a_vm);
    RegisterClassIda3cb20(a_vm);
    RegisterClassIda3ea00(a_vm);
    RegisterClassIda3ea30(a_vm);
    RegisterClassIda3ed10(a_vm);
    RegisterClassIda3eef0(a_vm);
    RegisterClassIda41270(a_vm);
    RegisterClassIda41290(a_vm);
    RegisterClassIda412c0(a_vm);
    RegisterClassIda415a0(a_vm);
    RegisterClassIda4a5f0(a_vm);
    RegisterClassIda5e170(a_vm);
    RegisterClassIda5e240(a_vm);
    RegisterClassIda5e960(a_vm);
    RegisterClassIda5fea0(a_vm);
    RegisterClassIda62630(a_vm);
    RegisterClassIda62650(a_vm);
    RegisterClassIda629e0(a_vm);
    RegisterClassIda62670(a_vm);
    RegisterClassIda633d0(a_vm);
    RegisterClassIda63770(a_vm);
    RegisterClassIda651d0(a_vm);
    RegisterClassIda03bb0(a_vm);
    RegisterClassIda14170(a_vm);
    RegisterClassIda1b7b0(a_vm);
    RegisterClassIda16ce0(a_vm);
    RegisterClassIda2f560(a_vm);
    RegisterClassId9fc530(a_vm);
    RegisterClassIda63e10(a_vm);
    RegisterClassIda1b4a0(a_vm);
    RegisterClassIda651f0(a_vm);

    RegisterNativesa25a70(a_vm);
    RegisterNativesa65770(a_vm);
    RegisterNativesa1fbf0(a_vm);
    RegisterNativesa30a20(a_vm);
    RegisterNativesa37fe0(a_vm);
    RegisterNativesa16150(a_vm);
    RegisterNativesa17b30(a_vm);
    RegisterNativesa1a0f0(a_vm);
    RegisterNativesa1b080(a_vm);
    RegisterNativesa1ca70(a_vm);
    RegisterNativesa1d240(a_vm);
    RegisterNativesa1dfe0(a_vm);
    RegisterNativesa1e640(a_vm);
    RegisterNativesa22a80(a_vm);
    RegisterNativesa34130(a_vm);
    RegisterNativesa34ef0(a_vm);
    RegisterNativesa39f10(a_vm);
    RegisterNativesa3a5b0(a_vm);
    RegisterNativesa3b180(a_vm);
    RegisterNativesa3ba00(a_vm);
    RegisterNativesa3c310(a_vm);
    RegisterNativesa3cb40(a_vm);
    RegisterArmorNatives(a_vm);
    RegisterNativesa3ef10(a_vm);
    RegisterLightNatives(a_vm);
    RegisterNativesa4a610(a_vm);
    RegisterNativesa5e260(a_vm);
    RegisterNativesa5e980(a_vm);
    RegisterNativesa5fec0(a_vm);
    RegisterNativesa62a00(a_vm);
    RegisterNativesa633f0(a_vm);
    RegisterNativesa63790(a_vm);
    RegisterNativesa03c00(a_vm);
    RegisterNativesa14190(a_vm);
    RegisterNativesa1b7d0(a_vm);
    RegisterNativesa16d00(a_vm);
    RegisterNativesa2f610(a_vm);
    RegisterNativesa33140(a_vm);
    RegisterNativesa31fb0(a_vm);
    RegisterNatives9fc550(a_vm);
    RegisterNativesa63e30(a_vm);
    RegisterNativesa1b4c0(a_vm);
    RegisterNativesa2ebd0(a_vm);
    RegisterPotionNatives(a_vm);
    RegisterEnchantmentNatives(a_vm);
}
