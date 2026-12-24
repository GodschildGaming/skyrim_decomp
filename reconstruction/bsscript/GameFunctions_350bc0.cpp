// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x350bc0 GameFunctions::PlayGroup
// Adapted bodies: none
#include "GameFunctions_350bc0.h"

// Reads an animation group number and an ease-in step count and, when there is a calling reference, marks its
// animation as changed. When the group is not the no-group value and the reference has its 3D with a controller
// manager that holds a sequence named after the group, every other sequence of the manager whose name is not that of
// the first table entry is deactivated, the group sequence is activated (starting over with an ease-in of one tenth
// per step when the step count is not zero), its offset is reset and the manager is marked active. The reference is
// then marked altered. Returns false when parsing fails, otherwise true.
bool GameFunctions::PlayGroup(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t group;
    std::int32_t easeSteps = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &group, &easeSteps)) {
        return false;
    }
    if (a_thisObj) {
        a_thisObj->AddChange(TESObjectREFR::ChangeFlags::kAnimation);
        if (group != kNoGroup) {
            NiAVObject* const root = a_thisObj->Get3D2();
            if (root) {
                NiControllerManager* const manager =
                    static_cast<NiControllerManager*>(NiObject::DynamicCast(&g_rtti331dd58, root->controllers));
                if (manager) {
                    NiControllerSequence* const sequence = manager->Function1da490(BSFixedString(gTable209a6c0[group].name));
                    if (sequence) {
                        for (std::uint32_t index = 0; index < manager->sequenceArray._freeIdx; ++index) {
                            NiControllerSequence* const other = manager->sequenceArray._data[index];
                            if (_stricmp(other->name.c_str(), gTable209a6c0[0].name) != 0) {
                                other->Deactivate(0.0F, false);
                            }
                        }
                        if (easeSteps) {
                            sequence->Activate(0, true, 1.0F, static_cast<float>(easeSteps) * kEaseInPerStep, nullptr, false);
                        } else {
                            sequence->Activate(0, false, 1.0F, 0.0F, nullptr, false);
                        }
                        sequence->offset = -FLT_MAX;
                        manager->flags |= NiTimeController::kActive;
                    }
                }
            }
        }
        a_thisObj->SetAltered(true);
    }
    return true;
}
