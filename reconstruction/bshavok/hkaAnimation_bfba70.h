// Source exposure: mixed (community headers; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing, its RTTI and the message text it prints; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the message stream and the error reporter come from bshavok/hkgpConvexHull_10f36d0.h, this author's own unit for 0x10f36d0 (same change), whose CheckIndices reports its error in the same way.
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimation: EXE_RTTI STANDIN; partial view
// hkErrStream::hkErrStream, hkOstream::operator<<: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included hkgpConvexHull_10f36d0.h
// hkaAnimation::getDataChunks, hkaAnimation::samplePartialTracks, hkaAnimation::clearAllCacheKeys, hkaAnimation::getNumDataChunks, hkaAnimation::DataChunk, hkaChunkCache: SYMBOLS(tesv-2013-map)
// hkaAnimation::SampleTracks, hkaAnimation::SampleIndividualTransformTracks, hkaAnimation::SampleIndividualFloatTracks, hkaAnimation::GetNumOriginalFrames: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_time, a_transformTracksOut, a_floatTracksOut, a_maxNumTransformTracks, a_maxNumFloatTracks, a_cache, a_tracks, a_numTracks, a_transformOut, a_out, a_frame, a_delta, a_dataChunks, a_numDataChunks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNoDataChunksText1a0b950, kAnimationSourceFile1a0b900: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkQsTransform.h"
#include "hkgpConvexHull_10f36d0.h"

class hkaChunkCache;

// The message for an animation type that does not override getDataChunks.
extern const char kNoDataChunksText1a0b950[];  // 0x1a0b950
// The name of the source file the message is reported for.
extern const char kAnimationSourceFile1a0b900[];  // 0x1a0b900

// The base of the animation types. Partial view: its data members are not declared, nor the functions after getDataChunks.
class hkaAnimation : public hkReferencedObject
{
public:
    struct DataChunk;

    ~hkaAnimation() override;  // 00

    virtual void SampleTracks(float a_time, hkQsTransform* a_transformTracksOut, float* a_floatTracksOut, hkaChunkCache* a_cache) const = 0;  // 03
    virtual void samplePartialTracks(float a_time, std::uint32_t a_maxNumTransformTracks, hkQsTransform* a_transformTracksOut, std::uint32_t a_maxNumFloatTracks, float* a_floatTracksOut, hkaChunkCache* a_cache) const;  // 04, at 0xbfbcb0, declared only
    virtual void clearAllCacheKeys(hkaChunkCache* a_cache) const;  // 05
    virtual void SampleIndividualTransformTracks(float a_time, const std::uint16_t* a_tracks, std::uint32_t a_numTracks, hkQsTransform* a_transformOut) const = 0;  // 06
    virtual void SampleIndividualFloatTracks(float a_time, const std::uint16_t* a_tracks, std::uint32_t a_numTracks, float* a_out) const = 0;  // 07
    virtual std::int32_t GetNumOriginalFrames() const = 0;  // 08
    virtual std::int32_t getNumDataChunks(std::uint32_t a_frame, float a_delta) const;  // 09, at 0xbfbb20, declared only
    virtual void getDataChunks(std::uint32_t a_frame, float a_delta, DataChunk* a_dataChunks, std::int32_t a_numDataChunks) const;  // 0A, compared: 0xbfba70
};
