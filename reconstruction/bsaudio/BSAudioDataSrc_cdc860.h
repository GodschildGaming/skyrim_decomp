// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudioDataSrc, BSXAudio2DataSrc: EXE_RTTI
// BSAudioDataSrc::stream: GUESS(low)
// BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer.h, labelled there
// BSResource::Stream: from AsyncArchiveStream_eca6c0.h, labelled there
#pragma once

#include <cstddef>

#include "../bscore/BSTSmartPointer.h"
#include "../bssystem/AsyncArchiveStream_eca6c0.h"

class BSXAudio2DataSrc;

// The backend-independent part of an audio data source; T is the backend's own class.
template <class T>
class BSAudioDataSrc : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAudioDataSrc();  // compared: 0xcdc860 (scalar deleting destructor)

    BSTSmartPointer<BSResource::Stream> stream;  // 10
};
static_assert(sizeof(BSAudioDataSrc<BSXAudio2DataSrc>) == 0x18, "the size the deleting destructor frees");
