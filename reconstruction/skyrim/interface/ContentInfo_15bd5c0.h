// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class names ContentInfo and CollectionInfo follow the merged unit skyrim/interface/MarketplaceFile_589440.
// SPDX-License-Identifier: CC0-1.0
// ContentInfo, CollectionInfo: STANDIN GUESS(low); the attribute records of a piece of content and of a collection, partial views
// ContentInfo::Function15bd5c0, ContentInfo::Function15bd5e0, CollectionInfo::Function15bf580, CollectionInfo::Function15bf5a0, Function15e3c30, a_imageId: GUESS(low)
// kNoImageId, unk00, baseImageId, imageId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The id that stands for "no image".
constexpr std::uint64_t kNoImageId = ~static_cast<std::uint64_t>(0);

// Presumably finds the loaded image that belongs to an id.
void* Function15e3c30(std::uint64_t a_imageId);  // callee at 0x15e3c30

// A partial view of the attributes of a piece of content.
class ContentInfo
{
public:
    std::uint64_t Function15bd5c0() const;  // compared: 0x15bd5c0
    void*         Function15bd5e0() const;  // compared: 0x15bd5e0

    std::uint8_t  unk00[0x100];  // 00
    std::uint64_t baseImageId;   // 100
    std::uint64_t imageId;       // 108
};
static_assert(offsetof(ContentInfo, baseImageId) == 0x100, "ContentInfo::baseImageId offset");
static_assert(offsetof(ContentInfo, imageId) == 0x108, "ContentInfo::imageId offset");

// The same for a collection.
class CollectionInfo
{
public:
    std::uint64_t Function15bf580() const;  // compared: 0x15bf580
    void*         Function15bf5a0() const;  // compared: 0x15bf5a0

    std::uint8_t  unk00[0xA0];  // 00
    std::uint64_t baseImageId;  // A0
    std::uint64_t imageId;      // A8
};
static_assert(offsetof(CollectionInfo, baseImageId) == 0xA0, "CollectionInfo::baseImageId offset");
static_assert(offsetof(CollectionInfo, imageId) == 0xA8, "CollectionInfo::imageId offset");
