// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: explicit instantiation of the shared body in bsscript/IVirtualMachine.h, checked against the pinned image listing; the unit is shaped like bsscript/TESNPC_a56ea0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction: EXE_RTTI; the RTTI of the native-function dispatchers that call this function names it as their argument type; the class is from bsscript/TESFaction_a09ac0.h
// BSScript::UnpackArgument, a_frame, a_index, a_page, a_vm: GUESS(low); the shared template of bsscript/IVirtualMachine.h
#pragma once

#include "TESFaction_a09ac0.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template TESFaction* UnpackArgument<TESFaction*>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page,
                                  IVirtualMachine& a_vm);
}
