// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcdc860 BSAudioDataSrc<BSXAudio2DataSrc>::`scalar deleting destructor'
// CI hash: 0xcdc860 ??_G?$BSAudioDataSrc@VBSXAudio2DataSrc@@@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSAudioDataSrc_cdc860.h"

// Releases the stream through the member's own destructor.
template <class T>
BSAudioDataSrc<T>::~BSAudioDataSrc()
{
}

template class BSAudioDataSrc<BSXAudio2DataSrc>;
