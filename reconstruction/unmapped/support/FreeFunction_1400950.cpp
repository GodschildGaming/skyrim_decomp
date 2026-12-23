// Source exposure: binary-analysis (the pinned image listing and the names it compares with).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1400950 ParseContentClassification_1400950
// CI hash: 0x1400950 ?ParseContentClassification_1400950@@YA?AUOptionalContentClassification_1400950@@PEBD@Z
// Adapted bodies: none
#include "FreeFunction_1400950.h"

// Reads a value from its name, ignoring case; a name that is not known gives Unknown, which still counts as a value.
OptionalContentClassification_1400950 ParseContentClassification_1400950(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, kScreenshotImageName_1b0abd0) == 0) {
        return ContentClassification_1400950::ScreenshotImage;
    }
    if (CompareNoCase_128eb20(a_name, kPreviewImageName_1b0abf0) == 0) {
        return ContentClassification_1400950::PreviewImage;
    }
    if (CompareNoCase_128eb20(a_name, kCoverImageName_1b0ac10) == 0) {
        return ContentClassification_1400950::CoverImage;
    }
    if (CompareNoCase_128eb20(a_name, kVideoName_1b0ac30) == 0) {
        return ContentClassification_1400950::Video;
    }
    if (CompareNoCase_128eb20(a_name, kYouTubeVideoName_1b0f1e0) == 0) {
        return ContentClassification_1400950::YouTubeVideo;
    }
    return ContentClassification_1400950::Unknown;
}
