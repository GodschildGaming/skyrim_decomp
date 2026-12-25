// Source exposure: mixed (the pinned image listing and its table of script commands; CommonLibSSE-NG declarations; sibling source momusdigital/fnv_decomp, cited below for a resemblance only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing; the types Script, SCRIPT_PARAMETER, ScriptLocals and TESObjectREFR are declared after CommonLibSSE-NG.
// Adapted bodies: none known. The origin check reports Script::IsIdlePlayingFunction as similar to momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscriptfunctions.cpp:1466 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscriptfunctions.cpp:1466 resembles Script::IsIdlePlayingFunction (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x355c00 Script::GetRandomPercentFunction
// 0x358650 Script::IsWeaponMagicOutFunction
// 0x358900 Script::IsTorchOutFunction
// 0x358930 Script::IsShieldOutFunction
// 0x358960 Script::IsFacingUpFunction
// 0x358990 Script::IsLeftUpFunction
// 0x3589c0 Script::GetKnockedStateFunction
// 0x3589f0 Script::GetKnockStateEnumFunction
// 0x358a20 Script::GetAttackStateFunction
// 0x358a50 Script::GetWeaponAnimTypeFunction
// 0x358b10 Script::GetCurrentAIPackageFunction
// 0x358b40 Script::IsWaitingFunction
// 0x358b70 Script::IsIdlePlayingFunction
// 0x359100 Script::GetCurrentAIProcedureFunction
// 0x359130 Script::GetTrespassWarningLevelFunction
// 0x359160 Script::IsTrespassingFunction
// 0x359190 Script::IsInMyOwnedCellFunction
// 0x3591c0 Script::IsContinuingPackagePCNearFunction
// 0x3591f0 Script::CanHaveFlamesFunction
// 0x359220 Script::HasFlamesFunction
// 0x3593f0 Script::GetOpenStateFunction
// CI hash: 0x355c00 ?GetRandomPercentFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x358650 ?IsWeaponMagicOutFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x358900 ?IsTorchOutFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x358930 ?IsShieldOutFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x358960 ?IsFacingUpFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x358990 ?IsLeftUpFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3589c0 ?GetKnockedStateFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3589f0 ?GetKnockStateEnumFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x358a20 ?GetAttackStateFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x358a50 ?GetWeaponAnimTypeFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x358b10 ?GetCurrentAIPackageFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x358b40 ?IsWaitingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x358b70 ?IsIdlePlayingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x359100 ?GetCurrentAIProcedureFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x359130 ?GetTrespassWarningLevelFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x359160 ?IsTrespassingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x359190 ?IsInMyOwnedCellFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3591c0 ?IsContinuingPackagePCNearFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3591f0 ?CanHaveFlamesFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x359220 ?HasFlamesFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3593f0 ?GetOpenStateFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
#include "Script_355c00.h"

// Runs the command by answering its condition for the reference.
bool Script::GetRandomPercentFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetRandomPercentConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::IsWeaponMagicOutFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return IsWeaponMagicOutConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::IsTorchOutFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return IsTorchOutConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::IsShieldOutFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return IsShieldOutConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::IsFacingUpFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return IsFacingUpConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::IsLeftUpFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return IsLeftUpConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::GetKnockedStateFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return GetKnockedStateConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::GetKnockStateEnumFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return GetKnockStateEnumConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::GetAttackStateFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return GetAttackStateConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::GetWeaponAnimTypeFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return GetWeaponAnimTypeConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::GetCurrentAIPackageFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return GetCurrentAIPackageConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::IsWaitingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return IsWaitingConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::IsIdlePlayingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return IsIdlePlayingConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::GetCurrentAIProcedureFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return GetCurrentAIProcedureConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::GetTrespassWarningLevelFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return GetTrespassWarningLevelConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::IsTrespassingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return IsTrespassingConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::IsInMyOwnedCellFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return IsInMyOwnedCellConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::IsContinuingPackagePCNearFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return IsContinuingPackagePCNearConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::CanHaveFlamesFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return CanHaveFlamesConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::HasFlamesFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return HasFlamesConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}

// Runs the command by answering its condition for the reference. Without a reference it only reports success.
bool Script::GetOpenStateFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    if (a_ref) {
        return GetOpenStateConditionFunction(a_ref, nullptr, nullptr, a_result);
    }
    return true;
}
