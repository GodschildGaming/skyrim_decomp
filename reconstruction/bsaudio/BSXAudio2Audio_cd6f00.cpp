// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing; through AutoMemContext.h and the audio headers, sibling decompilation code and run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd6f00 BSXAudio2Audio_cd6f00::GetGameSound
// CI hash: 0xcd6f00 ?GetGameSound@BSXAudio2Audio_cd6f00@@QEAAPEAVBSGameSound@@AEBVSoundInit@@@Z
// Adapted bodies: none; the operator new follows the matched 0xcd6310 (reconstruction/bsaudio/BSNullImplAudio_cd6310.h)
#include "BSXAudio2Audio_cd6f00.h"

// Makes a sound of this backend in the audio allocation context.
BSGameSound* BSXAudio2Audio_cd6f00::GetGameSound(const SoundInit& a_init)
{
    AutoMemContext context(kSoundContext);
    return new BSXAudio2GameSound_cd6f00(a_init);
}
