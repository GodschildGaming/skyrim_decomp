// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSplineCompressedAnimation: EXE_RTTI STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the destructor stores the virtual table that carries this type
// hkaSplineCompressedAnimation::~hkaSplineCompressedAnimation: EXE_RTTI; CrashLogger lists the function under this class without a real name
// numFrames, numBlocks, maxFramesPerBlock, maskAndQuantizationSize, blockDuration, blockInverseDuration, frameDuration, blockOffsets, floatBlockOffsets, transformOffsets, floatOffsets, data, endian: CRASHLOGGER_PDB(59818@2026.10.24)
// hkaAnimation: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its other virtual slots are left out
// hkaAnimation::~hkaAnimation: GUESS(low); the call with which the destructor of the derived class ends
// type, duration, numberOfTransformTracks, numberOfFloatTracks, extractedMotion, annotationTracks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkaAnimatedReferenceFrame, hkaAnnotationTrack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// unk54, unkAC: GUESS(low); the PDB treats these bytes as padding
// OwningArray_b7f410, hkReferencedObjectInlineView: from hkpWorldOperationQueue_b7f410.h and bshavok/hkReferencedObjectInlineView.h, labelled there; the view stands for hkReferencedObject
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkReferencedObjectInlineView.h"
#include "hkpWorldOperationQueue_b7f410.h"

class hkaAnimatedReferenceFrame;
class hkaAnnotationTrack;

class hkaAnimation : public hkReferencedObjectInlineView
{
public:
    // Presumably destroys the annotation tracks and releases the extracted motion.
    ~hkaAnimation() override;  // callee at 0xbfb0e0

    std::uint32_t               type;                     // 10
    float                       duration;                 // 14
    std::int32_t                numberOfTransformTracks;  // 18
    std::int32_t                numberOfFloatTracks;      // 1C
    hkaAnimatedReferenceFrame*  extractedMotion;          // 20
    hkArray<hkaAnnotationTrack> annotationTracks;         // 28
};
static_assert(offsetof(hkaAnimation, extractedMotion) == 0x20, "hkaAnimation::extractedMotion offset");
static_assert(offsetof(hkaAnimation, annotationTracks) == 0x28, "hkaAnimation::annotationTracks offset");
static_assert(sizeof(hkaAnimation) == 0x38, "hkaAnimation size");

// An animation stored as spline segments in blocks of frames.
class hkaSplineCompressedAnimation : public hkaAnimation
{
public:
    // Destroys the five arrays, last one first, then the base.
    ~hkaSplineCompressedAnimation() override;  // compared: 0xc4d5b0

    std::int32_t                      numFrames;                // 38
    std::int32_t                      numBlocks;                // 3C
    std::int32_t                      maxFramesPerBlock;        // 40
    std::int32_t                      maskAndQuantizationSize;  // 44
    float                             blockDuration;            // 48
    float                             blockInverseDuration;     // 4C
    float                             frameDuration;            // 50
    std::uint32_t                     unk54;                    // 54
    OwningArray_b7f410<std::uint32_t> blockOffsets;             // 58
    OwningArray_b7f410<std::uint32_t> floatBlockOffsets;        // 68
    OwningArray_b7f410<std::uint32_t> transformOffsets;         // 78
    OwningArray_b7f410<std::uint32_t> floatOffsets;             // 88
    OwningArray_b7f410<std::uint8_t>  data;                     // 98
    std::int32_t                      endian;                   // A8
    std::uint32_t                     unkAC;                    // AC
};
static_assert(offsetof(hkaSplineCompressedAnimation, numFrames) == 0x38, "hkaSplineCompressedAnimation::numFrames offset");
static_assert(offsetof(hkaSplineCompressedAnimation, blockOffsets) == 0x58, "hkaSplineCompressedAnimation::blockOffsets offset");
static_assert(offsetof(hkaSplineCompressedAnimation, floatBlockOffsets) == 0x68, "hkaSplineCompressedAnimation::floatBlockOffsets offset");
static_assert(offsetof(hkaSplineCompressedAnimation, transformOffsets) == 0x78, "hkaSplineCompressedAnimation::transformOffsets offset");
static_assert(offsetof(hkaSplineCompressedAnimation, floatOffsets) == 0x88, "hkaSplineCompressedAnimation::floatOffsets offset");
static_assert(offsetof(hkaSplineCompressedAnimation, data) == 0x98, "hkaSplineCompressedAnimation::data offset");
static_assert(offsetof(hkaSplineCompressedAnimation, endian) == 0xA8, "hkaSplineCompressedAnimation::endian offset");
static_assert(sizeof(hkaSplineCompressedAnimation) == 0xB0, "hkaSplineCompressedAnimation size");
