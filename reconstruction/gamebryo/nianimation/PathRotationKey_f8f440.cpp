// Source exposure: mixed (the pinned image listing; symbol files, sibling sources and community headers through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf8f440 LoadKeys_f8f440<PathRotationKey_f8f440>
// CI hash: 0xf8f440 ??$LoadKeys_f8f440@VPathRotationKey_f8f440@@@@YAPEAVPathRotationKey_f8f440@@AEAVNiStream@@I@Z
// 0xf901d0 LoadKeys_f8f440<ColorKey_f901d0>
// CI hash: 0xf901d0 ??$LoadKeys_f8f440@VColorKey_f901d0@@@@YAPEAVColorKey_f901d0@@AEAVNiStream@@I@Z
// 0xf90e40 LoadKeys_f8f440<PointKey_f90e40>
// CI hash: 0xf90e40 ??$LoadKeys_f8f440@VPointKey_f90e40@@@@YAPEAVPointKey_f90e40@@AEAVNiStream@@I@Z
// 0xf915a0 LoadKeys_f8f440<RotationKey_f915a0>
// CI hash: 0xf915a0 ??$LoadKeys_f8f440@VRotationKey_f915a0@@@@YAPEAVRotationKey_f915a0@@AEAVNiStream@@I@Z
// 0xf922e0 LoadKeys_f8f440<ColorKey_f922e0>
// CI hash: 0xf922e0 ??$LoadKeys_f8f440@VColorKey_f922e0@@@@YAPEAVColorKey_f922e0@@AEAVNiStream@@I@Z
// 0xf93010 LoadKeys_f8f440<PointKey_f93010>
// CI hash: 0xf93010 ??$LoadKeys_f8f440@VPointKey_f93010@@@@YAPEAVPointKey_f93010@@AEAVNiStream@@I@Z
// 0xf93760 LoadKeys_f8f440<RotationKey_f93760>
// CI hash: 0xf93760 ??$LoadKeys_f8f440@VRotationKey_f93760@@@@YAPEAVRotationKey_f93760@@AEAVNiStream@@I@Z
// Adapted bodies: none.
#include "PathRotationKey_f8f440.h"

// One loader per kind of key; the body is in the template.
template PathRotationKey_f8f440* LoadKeys_f8f440<PathRotationKey_f8f440>(NiStream&, std::uint32_t);
template ColorKey_f901d0* LoadKeys_f8f440<ColorKey_f901d0>(NiStream&, std::uint32_t);
template PointKey_f90e40* LoadKeys_f8f440<PointKey_f90e40>(NiStream&, std::uint32_t);
template RotationKey_f915a0* LoadKeys_f8f440<RotationKey_f915a0>(NiStream&, std::uint32_t);
template ColorKey_f922e0* LoadKeys_f8f440<ColorKey_f922e0>(NiStream&, std::uint32_t);
template PointKey_f93010* LoadKeys_f8f440<PointKey_f93010>(NiStream&, std::uint32_t);
template RotationKey_f93760* LoadKeys_f8f440<RotationKey_f93760>(NiStream&, std::uint32_t);
