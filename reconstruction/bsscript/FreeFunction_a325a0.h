// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; the callees and their order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413e0000_6_o2.cpp:904
// BSScript::IVirtualMachine, BSTSmartPointer, RegisterArmorNatives, RegisterLightNatives, RegisterPotionNatives, RegisterEnchantmentNatives: declared in the included headers
// RegisterScriptTypesa325a0, ScriptMachine, a_vm: GUESS(low) STANDIN
// RegisterClassIda37fc0, RegisterClassIda13590, RegisterClassIda13880, RegisterClassIda138a0, RegisterClassIda138c0, RegisterClassIda15ed0, RegisterClassIda15ef0, RegisterClassIda15f10, RegisterClassIda15f30, RegisterClassIda15f50, RegisterClassIda16130: GUESS(low) STANDIN
// RegisterClassIda17b10, RegisterClassIda19830, RegisterClassIda1a0d0, RegisterClassIda1b060, RegisterClassIda1b480, RegisterClassIda1b4d0, RegisterClassIda1ca50, RegisterClassIda1d220, RegisterClassIda1dfc0, RegisterClassIda1e620, RegisterClassIda1ee80: GUESS(low) STANDIN
// RegisterClassIda1eea0, RegisterClassIda1eec0, RegisterClassIda22a60, RegisterClassIda22da0, RegisterClassIda2ebb0, RegisterClassIda33120, RegisterClassIda31f90, RegisterClassIda33f60, RegisterClassIda33f80, RegisterClassIda34110, RegisterClassIda34ed0: GUESS(low) STANDIN
// RegisterClassIda37670, RegisterClassIda39ea0, RegisterClassIda39ef0, RegisterClassIda3a4f0, RegisterClassIda3a590, RegisterClassIda3b080, RegisterClassIda3b160, RegisterClassIda3b9e0, RegisterClassIda3c2f0, RegisterClassIda3cb20, RegisterClassIda3ea00: GUESS(low) STANDIN
// RegisterClassIda3ea30, RegisterClassIda3ed10, RegisterClassIda3eef0, RegisterClassIda41270, RegisterClassIda41290, RegisterClassIda412c0, RegisterClassIda415a0, RegisterClassIda4a5f0, RegisterClassIda5e170, RegisterClassIda5e240, RegisterClassIda5e960: GUESS(low) STANDIN
// RegisterClassIda5fea0, RegisterClassIda62630, RegisterClassIda62650, RegisterClassIda629e0, RegisterClassIda62670, RegisterClassIda633d0, RegisterClassIda63770, RegisterClassIda651d0, RegisterClassIda03bb0, RegisterClassIda14170, RegisterClassIda1b7b0: GUESS(low) STANDIN
// RegisterClassIda16ce0, RegisterClassIda2f560, RegisterClassId9fc530, RegisterClassIda63e10, RegisterClassIda1b4a0, RegisterClassIda651f0, RegisterNativesa25a70, RegisterNativesa65770, RegisterNativesa1fbf0, RegisterNativesa30a20, RegisterNativesa37fe0: GUESS(low) STANDIN
// RegisterNativesa16150, RegisterNativesa17b30, RegisterNativesa1a0f0, RegisterNativesa1b080, RegisterNativesa1ca70, RegisterNativesa1d240, RegisterNativesa1dfe0, RegisterNativesa1e640, RegisterNativesa22a80, RegisterNativesa34130, RegisterNativesa34ef0: GUESS(low) STANDIN
// RegisterNativesa39f10, RegisterNativesa3a5b0, RegisterNativesa3b180, RegisterNativesa3ba00, RegisterNativesa3c310, RegisterNativesa3cb40, RegisterNativesa3ef10, RegisterNativesa4a610, RegisterNativesa5e260, RegisterNativesa5e980, RegisterNativesa5fec0: GUESS(low) STANDIN
// RegisterNativesa62a00, RegisterNativesa633f0, RegisterNativesa63790, RegisterNativesa03c00, RegisterNativesa14190, RegisterNativesa1b7d0, RegisterNativesa16d00, RegisterNativesa2f610, RegisterNativesa33140, RegisterNativesa31fb0, RegisterNatives9fc550: GUESS(low) STANDIN
// RegisterNativesa63e30, RegisterNativesa1b4c0, RegisterNativesa2ebd0: GUESS(low) STANDIN
#pragma once

#include "unmapped/support/FreeFunction_a135b0.h"
#include "unmapped/support/FreeFunction_a22dc0.h"
#include "unmapped/support/FreeFunction_a3ea50.h"
#include "unmapped/support/FreeFunction_a412e0.h"

using ScriptMachine = BSTSmartPointer<BSScript::IVirtualMachine>;

// Each of these tells the script machine which script class stands for one kind of game object.
void RegisterClassIda37fc0(ScriptMachine& a_vm);  // callee at 0xa37fc0
void RegisterClassIda13590(ScriptMachine& a_vm);  // callee at 0xa13590
void RegisterClassIda13880(ScriptMachine& a_vm);  // callee at 0xa13880
void RegisterClassIda138a0(ScriptMachine& a_vm);  // callee at 0xa138a0
void RegisterClassIda138c0(ScriptMachine& a_vm);  // callee at 0xa138c0
void RegisterClassIda15ed0(ScriptMachine& a_vm);  // callee at 0xa15ed0
void RegisterClassIda15ef0(ScriptMachine& a_vm);  // callee at 0xa15ef0
void RegisterClassIda15f10(ScriptMachine& a_vm);  // callee at 0xa15f10
void RegisterClassIda15f30(ScriptMachine& a_vm);  // callee at 0xa15f30
void RegisterClassIda15f50(ScriptMachine& a_vm);  // callee at 0xa15f50
void RegisterClassIda16130(ScriptMachine& a_vm);  // callee at 0xa16130
void RegisterClassIda17b10(ScriptMachine& a_vm);  // callee at 0xa17b10
void RegisterClassIda19830(ScriptMachine& a_vm);  // callee at 0xa19830
void RegisterClassIda1a0d0(ScriptMachine& a_vm);  // callee at 0xa1a0d0
void RegisterClassIda1b060(ScriptMachine& a_vm);  // callee at 0xa1b060
void RegisterClassIda1b480(ScriptMachine& a_vm);  // callee at 0xa1b480
void RegisterClassIda1b4d0(ScriptMachine& a_vm);  // callee at 0xa1b4d0
void RegisterClassIda1ca50(ScriptMachine& a_vm);  // callee at 0xa1ca50
void RegisterClassIda1d220(ScriptMachine& a_vm);  // callee at 0xa1d220
void RegisterClassIda1dfc0(ScriptMachine& a_vm);  // callee at 0xa1dfc0
void RegisterClassIda1e620(ScriptMachine& a_vm);  // callee at 0xa1e620
void RegisterClassIda1ee80(ScriptMachine& a_vm);  // callee at 0xa1ee80
void RegisterClassIda1eea0(ScriptMachine& a_vm);  // callee at 0xa1eea0
void RegisterClassIda1eec0(ScriptMachine& a_vm);  // callee at 0xa1eec0
void RegisterClassIda22a60(ScriptMachine& a_vm);  // callee at 0xa22a60
void RegisterClassIda22da0(ScriptMachine& a_vm);  // callee at 0xa22da0
void RegisterClassIda2ebb0(ScriptMachine& a_vm);  // callee at 0xa2ebb0
void RegisterClassIda33120(ScriptMachine& a_vm);  // callee at 0xa33120
void RegisterClassIda31f90(ScriptMachine& a_vm);  // callee at 0xa31f90
void RegisterClassIda33f60(ScriptMachine& a_vm);  // callee at 0xa33f60
void RegisterClassIda33f80(ScriptMachine& a_vm);  // callee at 0xa33f80
void RegisterClassIda34110(ScriptMachine& a_vm);  // callee at 0xa34110
void RegisterClassIda34ed0(ScriptMachine& a_vm);  // callee at 0xa34ed0
void RegisterClassIda37670(ScriptMachine& a_vm);  // callee at 0xa37670
void RegisterClassIda39ea0(ScriptMachine& a_vm);  // callee at 0xa39ea0
void RegisterClassIda39ef0(ScriptMachine& a_vm);  // callee at 0xa39ef0
void RegisterClassIda3a4f0(ScriptMachine& a_vm);  // callee at 0xa3a4f0
void RegisterClassIda3a590(ScriptMachine& a_vm);  // callee at 0xa3a590
void RegisterClassIda3b080(ScriptMachine& a_vm);  // callee at 0xa3b080
void RegisterClassIda3b160(ScriptMachine& a_vm);  // callee at 0xa3b160
void RegisterClassIda3b9e0(ScriptMachine& a_vm);  // callee at 0xa3b9e0
void RegisterClassIda3c2f0(ScriptMachine& a_vm);  // callee at 0xa3c2f0
void RegisterClassIda3cb20(ScriptMachine& a_vm);  // callee at 0xa3cb20
void RegisterClassIda3ea00(ScriptMachine& a_vm);  // callee at 0xa3ea00
void RegisterClassIda3ea30(ScriptMachine& a_vm);  // callee at 0xa3ea30
void RegisterClassIda3ed10(ScriptMachine& a_vm);  // callee at 0xa3ed10
void RegisterClassIda3eef0(ScriptMachine& a_vm);  // callee at 0xa3eef0
void RegisterClassIda41270(ScriptMachine& a_vm);  // callee at 0xa41270
void RegisterClassIda41290(ScriptMachine& a_vm);  // callee at 0xa41290
void RegisterClassIda412c0(ScriptMachine& a_vm);  // callee at 0xa412c0
void RegisterClassIda415a0(ScriptMachine& a_vm);  // callee at 0xa415a0
void RegisterClassIda4a5f0(ScriptMachine& a_vm);  // callee at 0xa4a5f0
void RegisterClassIda5e170(ScriptMachine& a_vm);  // callee at 0xa5e170
void RegisterClassIda5e240(ScriptMachine& a_vm);  // callee at 0xa5e240
void RegisterClassIda5e960(ScriptMachine& a_vm);  // callee at 0xa5e960
void RegisterClassIda5fea0(ScriptMachine& a_vm);  // callee at 0xa5fea0
void RegisterClassIda62630(ScriptMachine& a_vm);  // callee at 0xa62630
void RegisterClassIda62650(ScriptMachine& a_vm);  // callee at 0xa62650
void RegisterClassIda629e0(ScriptMachine& a_vm);  // callee at 0xa629e0
void RegisterClassIda62670(ScriptMachine& a_vm);  // callee at 0xa62670
void RegisterClassIda633d0(ScriptMachine& a_vm);  // callee at 0xa633d0
void RegisterClassIda63770(ScriptMachine& a_vm);  // callee at 0xa63770
void RegisterClassIda651d0(ScriptMachine& a_vm);  // callee at 0xa651d0
void RegisterClassIda03bb0(ScriptMachine& a_vm);  // callee at 0xa03bb0
void RegisterClassIda14170(ScriptMachine& a_vm);  // callee at 0xa14170
void RegisterClassIda1b7b0(ScriptMachine& a_vm);  // callee at 0xa1b7b0
void RegisterClassIda16ce0(ScriptMachine& a_vm);  // callee at 0xa16ce0
void RegisterClassIda2f560(ScriptMachine& a_vm);  // callee at 0xa2f560
void RegisterClassId9fc530(ScriptMachine& a_vm);  // callee at 0x9fc530
void RegisterClassIda63e10(ScriptMachine& a_vm);  // callee at 0xa63e10
void RegisterClassIda1b4a0(ScriptMachine& a_vm);  // callee at 0xa1b4a0
void RegisterClassIda651f0(ScriptMachine& a_vm);  // callee at 0xa651f0

// Each of these gives the script machine the native functions of one script class.
void RegisterNativesa25a70(ScriptMachine& a_vm);  // callee at 0xa25a70
void RegisterNativesa65770(ScriptMachine& a_vm);  // callee at 0xa65770
void RegisterNativesa1fbf0(ScriptMachine& a_vm);  // callee at 0xa1fbf0
void RegisterNativesa30a20(ScriptMachine& a_vm);  // callee at 0xa30a20
void RegisterNativesa37fe0(ScriptMachine& a_vm);  // callee at 0xa37fe0
void RegisterNativesa16150(ScriptMachine& a_vm);  // callee at 0xa16150
void RegisterNativesa17b30(ScriptMachine& a_vm);  // callee at 0xa17b30
void RegisterNativesa1a0f0(ScriptMachine& a_vm);  // callee at 0xa1a0f0
void RegisterNativesa1b080(ScriptMachine& a_vm);  // callee at 0xa1b080
void RegisterNativesa1ca70(ScriptMachine& a_vm);  // callee at 0xa1ca70
void RegisterNativesa1d240(ScriptMachine& a_vm);  // callee at 0xa1d240
void RegisterNativesa1dfe0(ScriptMachine& a_vm);  // callee at 0xa1dfe0
void RegisterNativesa1e640(ScriptMachine& a_vm);  // callee at 0xa1e640
void RegisterNativesa22a80(ScriptMachine& a_vm);  // callee at 0xa22a80
void RegisterNativesa34130(ScriptMachine& a_vm);  // callee at 0xa34130
void RegisterNativesa34ef0(ScriptMachine& a_vm);  // callee at 0xa34ef0
void RegisterNativesa39f10(ScriptMachine& a_vm);  // callee at 0xa39f10
void RegisterNativesa3a5b0(ScriptMachine& a_vm);  // callee at 0xa3a5b0
void RegisterNativesa3b180(ScriptMachine& a_vm);  // callee at 0xa3b180
void RegisterNativesa3ba00(ScriptMachine& a_vm);  // callee at 0xa3ba00
void RegisterNativesa3c310(ScriptMachine& a_vm);  // callee at 0xa3c310
void RegisterNativesa3cb40(ScriptMachine& a_vm);  // callee at 0xa3cb40
void RegisterNativesa3ef10(ScriptMachine& a_vm);  // callee at 0xa3ef10
void RegisterNativesa4a610(ScriptMachine& a_vm);  // callee at 0xa4a610
void RegisterNativesa5e260(ScriptMachine& a_vm);  // callee at 0xa5e260
void RegisterNativesa5e980(ScriptMachine& a_vm);  // callee at 0xa5e980
void RegisterNativesa5fec0(ScriptMachine& a_vm);  // callee at 0xa5fec0
void RegisterNativesa62a00(ScriptMachine& a_vm);  // callee at 0xa62a00
void RegisterNativesa633f0(ScriptMachine& a_vm);  // callee at 0xa633f0
void RegisterNativesa63790(ScriptMachine& a_vm);  // callee at 0xa63790
void RegisterNativesa03c00(ScriptMachine& a_vm);  // callee at 0xa03c00
void RegisterNativesa14190(ScriptMachine& a_vm);  // callee at 0xa14190
void RegisterNativesa1b7d0(ScriptMachine& a_vm);  // callee at 0xa1b7d0
void RegisterNativesa16d00(ScriptMachine& a_vm);  // callee at 0xa16d00
void RegisterNativesa2f610(ScriptMachine& a_vm);  // callee at 0xa2f610
void RegisterNativesa33140(ScriptMachine& a_vm);  // callee at 0xa33140
void RegisterNativesa31fb0(ScriptMachine& a_vm);  // callee at 0xa31fb0
void RegisterNatives9fc550(ScriptMachine& a_vm);  // callee at 0x9fc550
void RegisterNativesa63e30(ScriptMachine& a_vm);  // callee at 0xa63e30
void RegisterNativesa1b4c0(ScriptMachine& a_vm);  // callee at 0xa1b4c0
void RegisterNativesa2ebd0(ScriptMachine& a_vm);  // callee at 0xa2ebd0

// Makes the game's object types and their native functions known to the script machine.
void RegisterScriptTypesa325a0(ScriptMachine& a_vm);
