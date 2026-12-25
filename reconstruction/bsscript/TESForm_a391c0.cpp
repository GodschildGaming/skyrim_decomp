// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa391c0 BSScript::UnpackObject<TESForm>
// CI hash: 0xa391c0 ??$UnpackObject@VTESForm@@@BSScript@@YAPEAVTESForm@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESForm_a391c0.h"

// Reads the form a script value stands for; anything else, or a form that is gone, reads as null.
template TESForm* BSScript::UnpackObject<TESForm>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
