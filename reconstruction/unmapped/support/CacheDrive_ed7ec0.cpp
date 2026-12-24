// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xed7ec0 BSResource::CacheDrive::CacheDrive
// CI hash: 0xed7ec0 ??0CacheDrive@BSResource@@QEAA@IEE@Z
// Adapted bodies: BSTSmartPointer::BSTSmartPointer is similar to CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT).
#include "CacheDrive_ed7ec0.h"

// Builds the object from its arguments.
BSResource::CacheDrive::CacheDrive(std::uint32_t a_arg1, std::uint8_t a_arg2, std::uint8_t a_arg3) :
    unk18(a_arg1),
    unk20(nullptr),
    unk28(0),
    unk2C(a_arg2),
    unk2D(Functionedbcc0(a_arg3))
{
}
