// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted; the save calls follow the merged unit unmapped/support/ShaderReferenceEffect_5dfb20, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ed180 DialogueResponse::Function5ed180
// Adapted bodies: DialogueResponse::Function5ed180 follows the shape of the merged unit unmapped/support/ShaderReferenceEffect_5dfb20.cpp (ShaderReferenceEffect::SaveGame, CC0-1.0).
#include "DialogueResponse_5ed180.h"

// Writes the response's text, voice name, emotion values, idles, sound and flags to a save buffer.
void DialogueResponse::Function5ed180(BGSSaveGameBuffer* a_buf)
{
    a_buf->SaveString(text.c_str(), 0);
    a_buf->SaveString(voice.data, 0);
    a_buf->SaveValue(animFaceArchType);
    // The percent goes out as four bytes, together with the two after it.
    a_buf->SaveDataEndian(&percent, 4, 4, 0);
    a_buf->SaveValue(useEmotion);
    a_buf->SaveForm(speakerIdle, 0);
    a_buf->SaveForm(listenIdle, 0);
    a_buf->SaveForm(voiceSound, 0);
    a_buf->SaveValue(soundLip);
}
