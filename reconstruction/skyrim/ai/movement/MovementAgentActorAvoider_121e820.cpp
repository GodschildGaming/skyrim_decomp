// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling-build symbol names through the included headers; the pinned image listing; the image's run-time type information).
// Code origin: written from the pinned image listing and the image's run-time type information; the stream follows the shape of the merged unmapped/support/MovementPostUpdateArbiter_121bd00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x121e820 MovementAgentActorAvoider::Function121e820
// CI hash: 0x121e820 ?Function121e820@MovementAgentActorAvoider@@UEAAXPEAVAvoiderWriteStream@@@Z
// Adapted bodies: the small stream helpers in the header, after those of the merged unmapped/support/MovementPostUpdateArbiter_121bd00.h
#include "MovementAgentActorAvoider_121e820.h"

// Writes the object, the number of targets, each target, and then the two trailing members.
void MovementAgentActorAvoider::Function121e820(AvoiderWriteStream* a_stream)
{
    a_stream->WritePointer(&refObj);

    const std::uint32_t targetCount = entryCount;
    a_stream->WriteUInt32(targetCount);
    for (std::uint32_t i = 0; i < targetCount; ++i) {
        AvoidanceTarget& target = entries[i];
        a_stream->WriteHandle(target.unk2C);
        a_stream->WriteVec3(target.pos);
        a_stream->WriteVec3(target.unk0C);
        a_stream->WriteFloat(target.radius);
        a_stream->WriteFloat(target.unk34);
        a_stream->WriteVec3(target.unk18);
        a_stream->WriteFloat(target.unk38);
        target.unk24.Function121ffa0(a_stream);
        a_stream->WriteFlag(target.unk3C);
    }

    unk60.Function121ffa0(a_stream);
    a_stream->WriteUInt32(unk68);
}
