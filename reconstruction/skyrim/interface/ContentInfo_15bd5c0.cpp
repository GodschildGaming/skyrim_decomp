// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class names ContentInfo and CollectionInfo follow the merged unit skyrim/interface/MarketplaceFile_589440.
// SPDX-License-Identifier: CC0-1.0
// 0x15bd5c0 ContentInfo::Function15bd5c0
// 0x15bd5e0 ContentInfo::Function15bd5e0
// 0x15bf580 CollectionInfo::Function15bf580
// 0x15bf5a0 CollectionInfo::Function15bf5a0
// Adapted bodies: none
#include "ContentInfo_15bd5c0.h"

// Returns the image id, or the base image id when no image id is set.
std::uint64_t ContentInfo::Function15bd5c0() const
{
    return imageId != kNoImageId ? imageId : baseImageId;
}

// Looks up the image id, or the base image id when no image id is set.
void* ContentInfo::Function15bd5e0() const
{
    if (imageId != kNoImageId) {
        return Function15e3c30(imageId);
    }
    return Function15e3c30(baseImageId);
}

// Returns the image id, or the base image id when no image id is set.
std::uint64_t CollectionInfo::Function15bf580() const
{
    return imageId != kNoImageId ? imageId : baseImageId;
}

// Looks up the image id, or the base image id when no image id is set.
void* CollectionInfo::Function15bf5a0() const
{
    if (imageId != kNoImageId) {
        return Function15e3c30(imageId);
    }
    return Function15e3c30(baseImageId);
}
