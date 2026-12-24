// Source exposure: mixed (pinned image listing; project units).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x342340 ScriptLocals::SetVariableValue
// CI hash: 0x342340 ?SetVariableValue@ScriptLocals@@QEAAXIN@Z
// 0x3423d0 ScriptLocals::GetVariableValue
// CI hash: 0x3423d0 ?GetVariableValue@ScriptLocals@@QEAANI@Z
#include "ScriptLocals_342340.h"

// Stores a variable's value and drops the description cache if it holds that variable.
void ScriptLocals::SetVariableValue(std::uint32_t a_id, double a_value)
{
    VariableList342340* node = localList;
    while (node && node->item) {
        ScriptVariable* variable = node->item;
        node = node->next;
        if (variable->id == a_id) {
            variable->value = a_value;
            if (t_infoOwner342340 == this && t_info342340 && t_info342340->id == a_id) {
                t_infoOwner342340 = nullptr;
                t_info342340 = nullptr;
                t_infoData342340 = nullptr;
                t_infoIndex342340 = kNoInfoIndex342340;
            }
            return;
        }
    }
}

// Reads a variable's value through a one entry cache; an unknown variable reads as zero.
double ScriptLocals::GetVariableValue(std::uint32_t a_id)
{
    ScriptVariable* variable = nullptr;
    if (t_valueOwner3423d0 == this && t_valueID3423d0 == a_id) {
        variable = t_value3423d0;
    }
    if (!variable) {
        for (VariableList342340* node = localList; node && !node->IsEmpty(); node = node->next) {
            if (node->item->id == a_id) {
                variable = node->item;
                break;
            }
        }
    }
    t_valueOwner3423d0 = this;
    t_valueID3423d0 = a_id;
    t_value3423d0 = variable;
    return variable ? variable->value : 0.0;
}
