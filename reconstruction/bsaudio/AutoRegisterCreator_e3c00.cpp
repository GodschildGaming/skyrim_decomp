// Source exposure: mixed (the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names through BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows RegisterBGSProcedureHover_474c00 in the merged unmapped/support/FreeFunction_474c00.cpp and the manager in FreeFunction_46d710.h; the table comes from the included header; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_BSNullImplAudioRegistration: GUESS(low); the name the merged bsaudio/AutoRegisterCreator_17b0e60.cpp uses
// 0xe3c00 g_BSNullImplAudioRegistration (initializer)
// CI hash: 0xe3c00 ??__Eg_BSNullImplAudioRegistration@@YAXXZ
// Adapted bodies: AutoRegisterFactory::AutoRegisterFactory and AutoRegisterCreator::AutoRegisterCreator, after the merged unmapped/support/FreeFunction_474c00.cpp
#include "AutoRegisterCreator_e3c00.h"

#include "unmapped/support/Obj17b0e50.h"

// Adds the creator to the audio backend factories under its product's name.
template <>
inline AutoRegisterFactory<BSTDerivedCreator<BSNullImplAudio, BSAudio>, AudioFactoryManager>::AutoRegisterFactory()
{
    AudioFactoryManager& manager = AudioFactoryManager::GetSingleton();
    NoOpPreviousValueFunctor previousValue;
    manager.factories.table.SetAtImpl(Obj17b0e50::g_unk3273ac8, this, previousValue);
}

// Adds nothing to the base constructor, which registers the creator.
template <>
inline AutoRegisterCreator<BSNullImplAudio, AudioFactoryManager>::AutoRegisterCreator()
{
}

// The registration; its initializer runs at start-up.
static AutoRegisterCreator<BSNullImplAudio, AudioFactoryManager> g_BSNullImplAudioRegistration;
