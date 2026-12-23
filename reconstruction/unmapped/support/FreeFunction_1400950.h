// Source exposure: binary-analysis (the pinned image listing and the names it compares with).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ParseContentClassification_1400950, ContentClassification_1400950, ContentClassification_1400950::Unknown, OptionalContentClassification_1400950, OptionalContentClassification_1400950::value, OptionalContentClassification_1400950::hasValue, CompareNoCase_128eb20: GUESS(low)
// ContentClassification_1400950::ScreenshotImage, ContentClassification_1400950::PreviewImage, ContentClassification_1400950::CoverImage, ContentClassification_1400950::Video, ContentClassification_1400950::YouTubeVideo: GUESS(medium); after the meaning of the name each one is parsed from
// kScreenshotImageName_1b0abd0, kPreviewImageName_1b0abf0, kCoverImageName_1b0ac10, kVideoName_1b0ac30, kYouTubeVideoName_1b0f1e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Compares two strings, ignoring case, by passing them on to the C runtime. The merged declaration of it in
// unmapped/support/Obj1459310.h leaves out the parameters.
int CompareNoCase_128eb20(const char* a_lhs, const char* a_rhs);  // callee at 0x128eb20, declared only

// The names used by the web service.
extern const char kScreenshotImageName_1b0abd0[];  // 0x1b0abd0
extern const char kPreviewImageName_1b0abf0[];  // 0x1b0abf0
extern const char kCoverImageName_1b0ac10[];  // 0x1b0ac10
extern const char kVideoName_1b0ac30[];  // 0x1b0ac30
extern const char kYouTubeVideoName_1b0f1e0[];  // 0x1b0f1e0

// Says what kind of media an attachment is.
enum class ContentClassification_1400950 : std::int64_t
{
    Unknown = 0,
    ScreenshotImage = 1,
    PreviewImage = 2,
    CoverImage = 3,
    Video = 4,
    YouTubeVideo = 5
};

// A parsed value, and whether there is one.
struct OptionalContentClassification_1400950
{
    OptionalContentClassification_1400950(ContentClassification_1400950 a_value) :
        hasValue(true)
    {
        value = a_value;
    }

    ContentClassification_1400950 value;  // 00
    bool hasValue;  // 08
};
static_assert(offsetof(OptionalContentClassification_1400950, hasValue) == 0x8, "OptionalContentClassification_1400950::hasValue offset");

OptionalContentClassification_1400950 ParseContentClassification_1400950(const char* a_name);  // compared: 0x1400950
