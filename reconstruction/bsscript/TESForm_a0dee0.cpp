// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa0dee0 BSScript::UnpackArgument<TESForm*>
// CI hash: 0xa0dee0 ??$UnpackArgument@PEAVTESForm@@@BSScript@@YAPEAVTESForm@@AEBVStackFrame@0@IIAEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is UnpackArgument in IVirtualMachine.h; its own steps (the index test and the frame read) are written from the pinned image listing, and the UnpackObject body it calls is adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESForm_a0dee0.h"

template TESForm* BSScript::UnpackArgument<TESForm*>(const BSScript::StackFrame& a_frame, std::uint32_t a_index,
    std::uint32_t a_page, BSScript::IVirtualMachine& a_vm);
