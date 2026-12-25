// Source exposure: mixed (community declarations; sibling source f3_decomp and fnv_decomp, through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderManager, BSShaderManager::State, ShadowSceneNode, NiColorA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kTotal, BSShaderTimerMode, shadowSceneNode, timerValues, loadedRange, interior, liteBrite, characterLightEnabled, unk90, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain pointers there, counted pointers here because this destructor releases them
// BSShaderManager::State::~State: GUESS(low); the only caller passes the object at 0x20d68b0, whose first members the merged bsmain/TES_1a9df0.h reads as shadow scene nodes, as in the community State class
// unk47, unk98: GUESS(low); the members from 0x98 on are not split up here
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class ShadowSceneNode;

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

class BSShaderManager
{
public:
    enum BSShaderTimerMode
    {
        kTotal = 5
    };

    // The shared state of the shaders.
    class State
    {
    public:
        // Lets go of the nine objects the state holds.
        ~State();  // compared: 0x14eb570

        ShadowSceneNode*       shadowSceneNode[4];     // 000
        float                  timerValues[kTotal];    // 020
        NiColorA               loadedRange;            // 034
        bool                   interior;               // 044
        bool                   liteBrite;              // 045
        bool                   characterLightEnabled;  // 046
        std::uint8_t           unk47;                  // 047
        NiPointer<NiRefObject> unk48;                  // 048
        NiPointer<NiRefObject> unk50;                  // 050
        NiPointer<NiRefObject> unk58;                  // 058
        NiPointer<NiRefObject> unk60;                  // 060
        NiPointer<NiRefObject> unk68;                  // 068
        NiPointer<NiRefObject> unk70;                  // 070
        NiPointer<NiRefObject> unk78;                  // 078
        NiPointer<NiRefObject> unk80;                  // 080
        NiPointer<NiRefObject> unk88;                  // 088
        std::uint64_t          unk90;                  // 090
        std::uint8_t           unk98[0xB0];            // 098
    };
    static_assert(sizeof(State) == 0x148, "BSShaderManager::State size");
};
static_assert(offsetof(BSShaderManager::State, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(BSShaderManager::State, unk88) == 0x88, "unk88 offset");
