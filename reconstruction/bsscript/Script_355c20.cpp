// Source exposure: mixed (the pinned image listing and its table of script commands; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the 15 bodies were written by Schmuck176 for bsscript/Script_355c00.cpp (PR 3305) and are moved here unchanged, out of that file; checked against the pinned image listing. None of them was accepted there: the mechanical check turned the whole file down because 15 other functions in it resemble a private sibling source. None of those moved here is among them; a unit of their own is what the bot advised.
// Adapted bodies: all compared bodies, by Schmuck176, moved from bsscript/Script_355c00.cpp (PR 3305); they have the form of the accepted 0x3554e0 (bsscript/Script_34cf30.cpp).
// 0x355c20 Script::GetLevelFunction
// 0x356e80 Script::GetIsAlertedFunction
// 0x3590c0 Script::GetStaminaPercentageFunction
// 0x3590e0 Script::GetHealthPercentageFunction
// 0x35a200 Script::GetCurrentShoutVariationFunction
// 0x35bc00 Script::GetVATSModeFunction
// 0x35bc20 Script::GetVatsTargetHeightFunction
// 0x35c130 Script::GetPersuasionNumberFunction
// 0x35c150 Script::GetTotalPersuasionNumberFunction
// 0x35c170 Script::GetVampireFeedFunction
// 0x35c190 Script::GetCannibalFunction
// 0x35c2b0 Script::GetIsGhostFunction
// 0x35cc60 Script::GetUnconsciousFunction
// 0x35cd40 Script::GetRestrainedFunction
// 0x35ce70 Script::GetOffersServicesNowFunction
// CI hash: 0x355c20 ?GetLevelFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x356e80 ?GetIsAlertedFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3590c0 ?GetStaminaPercentageFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3590e0 ?GetHealthPercentageFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35a200 ?GetCurrentShoutVariationFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35bc00 ?GetVATSModeFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35bc20 ?GetVatsTargetHeightFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35c130 ?GetPersuasionNumberFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35c150 ?GetTotalPersuasionNumberFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35c170 ?GetVampireFeedFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35c190 ?GetCannibalFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35c2b0 ?GetIsGhostFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35cc60 ?GetUnconsciousFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35cd40 ?GetRestrainedFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35ce70 ?GetOffersServicesNowFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
#include "Script_355c20.h"

// Runs the command by answering its condition for the reference.
bool Script::GetLevelFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetLevelConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIsAlertedFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIsAlertedConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetStaminaPercentageFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetStaminaPercentageConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetHealthPercentageFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetHealthPercentageConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetCurrentShoutVariationFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetCurrentShoutVariationConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetVATSModeFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetVATSModeConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetVatsTargetHeightFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetVatsTargetHeightConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetPersuasionNumberFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetPersuasionNumberConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetTotalPersuasionNumberFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetTotalPersuasionNumberConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetVampireFeedFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetVampireFeedConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetCannibalFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetCannibalConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIsGhostFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIsGhostConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetUnconsciousFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetUnconsciousConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetRestrainedFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetRestrainedConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetOffersServicesNowFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetOffersServicesNowConditionFunction(a_ref, nullptr, nullptr, a_result);
}
