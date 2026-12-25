// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: explicit instantiation of the shared body in bsscript/IVirtualMachine.h, checked against the pinned image listing; the unit is shaped like bsscript/TESNPC_a56ea0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa0dde0 BSScript::UnpackArgument<TESFaction*>
// CI hash: 0xa0dde0 ??$UnpackArgument@PEAVTESFaction@@@BSScript@@YAPEAVTESFaction@@AEBVStackFrame@0@IIAEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is UnpackArgument in bsscript/IVirtualMachine.h; the UnpackObject body it calls is adapted from CommonLibSSE-NG (MIT) as stated there; the unit follows bsscript/TESNPC_a56ea0.cpp.
#include "TESFaction_a0dde0.h"

// Reads faction argument a_index of a script call; an index past the frame, or a value that is no live faction, reads as null.
template TESFaction* BSScript::UnpackArgument<TESFaction*>(const BSScript::StackFrame& a_frame, std::uint32_t a_index,
                                         std::uint32_t a_page, BSScript::IVirtualMachine& a_vm);
