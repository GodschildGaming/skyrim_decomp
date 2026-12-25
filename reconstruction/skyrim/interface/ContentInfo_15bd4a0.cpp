// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the class names follow the merged unit skyrim/interface/MarketplaceFile_589440, and the outline of the two classes and the declaration of Function15e3c30 follow skyrim/interface/ContentInfo_15bd5c0 of pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x15bd4a0 ContentInfo::Function15bd4a0
// 0x15bf440 CollectionInfo::Function15bf440
// Adapted bodies: the outline of the two classes and the declaration of Function15e3c30, from skyrim/interface/ContentInfo_15bd5c0 of pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0)
#include "ContentInfo_15bd4a0.h"

// Looks up the image whose id is at an index of the list, or returns null when the index is out of range.
void* ContentInfo::Function15bd4a0(std::int32_t a_index) const
{
    if (a_index >= 0 && static_cast<std::size_t>(a_index) < imageIds.size()) {
        return Function15e3c30(imageIds[a_index]);
    }
    return nullptr;
}

// Looks up the image whose id is at an index of the list, or returns null when the index is out of range.
void* CollectionInfo::Function15bf440(std::int32_t a_index) const
{
    if (a_index >= 0 && a_index < static_cast<std::int32_t>(imageIds.entryCount)) {
        return Function15e3c30(imageIds[a_index]);
    }
    return nullptr;
}
