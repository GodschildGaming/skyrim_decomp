// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkbNode.h and hkHeapArray_b96a60.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; the base constructor comes from the included hkbNode.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipGenerator_aeb630: EXE_RTTI; hkbClipGenerator, whose merged headers have no constructor for loaded objects. The hkbGenerator base between it and hkbNode is not modelled
// animationName, triggers, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration, userControlledTimeFraction, animationBindingIndex, mode, flags, unk74, animDatas, animationControl, originalTriggers, mapperData, binding, mirroredAnimation, extractedMotion, echos, localTime, time, previousUserControlledTimeFraction, bufferSize, echoBufferSize, atEnd, ignoreStartTime, pingPongBackward: CRASHLOGGER_PDB(59818@2026.10.24)
// a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkHeapArray_b96a60.h"
#include "hkQsTransform.h"
#include "hkbNode.h"

class hkbClipGenerator_aeb630 : public hkbNode
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbClipGenerator_aeb630(hkFinishLoadedObjectFlag a_flag);  // compared: 0xaeb630

    hkStringPtr         animationName;                       // 48
    hkReferencedObject* triggers;                            // 50
    float               cropStartAmountLocalTime;            // 58
    float               cropEndAmountLocalTime;              // 5C
    float               startTime;                           // 60
    float               playbackSpeed;                       // 64
    float               enforcedDuration;                    // 68
    float               userControlledTimeFraction;          // 6C
    std::int16_t        animationBindingIndex;               // 70
    std::uint8_t        mode;                                // 72
    std::uint8_t        flags;                               // 73
    std::uint32_t       unk74;                               // 74
    hkHeapArray<void*>  animDatas;                           // 78, the element type is not modelled
    hkReferencedObject* animationControl;                    // 88
    hkReferencedObject* originalTriggers;                    // 90
    hkReferencedObject* mapperData;                          // 98
    hkReferencedObject* binding;                             // A0
    hkReferencedObject* mirroredAnimation;                   // A8
    hkQsTransform       extractedMotion;                     // B0
    hkHeapArray<void*>  echos;                               // E0, the element type is not modelled
    float               localTime;                           // F0
    float               time;                                // F4
    float               previousUserControlledTimeFraction;  // F8
    std::int32_t        bufferSize;                          // FC
    std::int32_t        echoBufferSize;                      // 100
    bool                atEnd;                               // 104
    bool                ignoreStartTime;                     // 105
    bool                pingPongBackward;                    // 106
};
static_assert(offsetof(hkbClipGenerator_aeb630, animDatas) == 0x78, "animDatas offset");
static_assert(offsetof(hkbClipGenerator_aeb630, binding) == 0xA0, "binding offset");
static_assert(offsetof(hkbClipGenerator_aeb630, echos) == 0xE0, "echos offset");
static_assert(sizeof(hkbClipGenerator_aeb630) == 0x110, "hkbClipGenerator_aeb630 size");
