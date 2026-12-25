// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; sibling source through gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAttachTechniques::AttachTechniqueInput: EXE_RTTI
// AttachTechniqueInput::Clear, current3DRoot, attachedArt, attachPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode, NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// Reduced to its reference-counted base.
class NiNode : public NiRefObject
{
};

namespace BSAttachTechniques
{
    class AttachTechniqueInput
    {
    public:
        virtual ~AttachTechniqueInput();
        virtual void Clear();  // compared: 0xfe01e0

        NiPointer<NiNode> current3DRoot;  // 08
        NiPointer<NiNode> attachedArt;    // 10
        std::uint32_t     attachPoint;    // 18
    };
    static_assert(sizeof(AttachTechniqueInput) == 0x20, "AttachTechniqueInput size");
}
