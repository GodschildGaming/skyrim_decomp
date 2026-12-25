// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the class names follow the merged unit skyrim/interface/MarketplaceFile_589440, and the outline of the two classes and the declaration of Function15e3c30 follow skyrim/interface/ContentInfo_15bd5c0 of pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// ContentInfo, CollectionInfo: STANDIN GUESS(low); the attribute records of a piece of content and of a collection, partial views
// IdArray: STANDIN GUESS(low); an array with a 32-bit item count
// ContentInfo::Function15bd4a0, CollectionInfo::Function15bf440, Function15e3c30, a_imageId, a_index: GUESS(low)
// unk00, unk08, imageIds, entries, entryCount, ids: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// Presumably finds the loaded image that belongs to an id.
void* Function15e3c30(std::uint64_t a_imageId);  // callee at 0x15e3c30

// A partial view of the attributes of a piece of content; it ends after the last member used here.
class ContentInfo
{
public:
    void* Function15bd4a0(std::int32_t a_index) const;  // compared: 0x15bd4a0

    std::uint8_t               unk00[0x110];  // 00
    std::vector<std::uint64_t> imageIds;      // 110
};
static_assert(offsetof(ContentInfo, imageIds) == 0x110, "ContentInfo::imageIds offset");

// An array of ids with a 32-bit count.
struct IdArray
{
    // Returns the ids.
    const std::uint64_t* data() const { return entries; }

    // Returns the id at an index, which must be in range.
    const std::uint64_t& operator[](std::uint32_t a_index) const { return data()[a_index]; }

    std::uint64_t* entries;     // 00
    std::uint64_t  unk08;       // 08
    std::uint32_t  entryCount;  // 10
};
static_assert(offsetof(IdArray, entryCount) == 0x10, "IdArray::entryCount offset");

// The same view for a collection.
class CollectionInfo
{
public:
    void* Function15bf440(std::int32_t a_index) const;  // compared: 0x15bf440

    std::uint8_t unk00[0xB0];  // 00
    IdArray      imageIds;     // B0
};
static_assert(offsetof(CollectionInfo, imageIds) == 0xB0, "CollectionInfo::imageIds offset");
