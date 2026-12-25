// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CollectionInfo, PathText: GUESS(low) STANDIN; the marketplace collection record and the engine string, as in skyrim/interface/MarketplaceFile_589440.h
// CollectionInfo::operator=, PathText::Set, PathText::CStr, text, length, unk00, path, unk70, g_emptyText: GUESS(low)
// CollectionReply, info, FindCollection, AddCollection, OnCollectionUpdated, OnCollectionReceived: GUESS(low)
// a_text, a_maxLength, a_other, a_path, a_reply, a_error: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyText[];  // data at 0x1b58020, the empty string

// A string that owns its copy of the text.
class PathText
{
public:
    PathText(const PathText& a_other) : text(nullptr), length(0) { Set(a_other.CStr(), 0); }
    ~PathText();

    void Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710
    const char* CStr() const { return text ? text : g_emptyText; }

    char*         text;    // 00
    std::uint32_t length;  // 08
};
static_assert(sizeof(PathText) == 0x10, "layout");

// What is known about one marketplace collection.
class CollectionInfo
{
public:
    CollectionInfo& operator=(const CollectionInfo& a_other);  // callee at 0x15beec0

    std::uint64_t unk00[12];  // 00
    PathText      path;       // 60
    std::uint64_t unk70[17];  // 70
};
static_assert(offsetof(CollectionInfo, path) == 0x60, "layout");
static_assert(sizeof(CollectionInfo) == 0xF8, "layout");

// The payload of the event: the collection the service sent.
struct CollectionReply
{
    const CollectionInfo* info;  // 00
};

CollectionInfo* FindCollection(PathText a_path);  // callee at 0x15becb0
CollectionInfo* AddCollection(PathText a_path);   // callee at 0x15be800

// Handlers of two marketplace events; the first argument is not used.
void OnCollectionUpdated(void*, const CollectionReply* const& a_reply, int a_error);
void OnCollectionReceived(void*, const CollectionReply* const& a_reply, int a_error);
