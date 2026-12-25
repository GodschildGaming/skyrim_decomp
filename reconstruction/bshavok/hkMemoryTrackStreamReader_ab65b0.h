// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryTrackStreamReader_ab65b0, hkMemoryTrackStreamWriter_aaf590: EXE_RTTI STANDIN; hkMemoryTrackStreamReader and hkMemoryTrackStreamWriter in the image. The merged headers of these classes declare no base, so their destructors cannot be written with them
// hkMemoryTrack_ab6050, hkMemoryTrack_ab6050::unk00, a_ptr, a_size, router: GUESS(low) STANDIN; the block both streams may own, only its size is known
// track, ownership, unk18, kTakeTrackab65b0, kTakeTrackaaf590: GUESS(low); the two streams give the value for ownership differently
// TrackOwnershipab65b0, TrackOwnershipaaf590: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

// The block of memory behind a stream.
class hkMemoryTrack_ab6050
{
public:
    ~hkMemoryTrack_ab6050();  // callee at 0xab6050

    // Gives the object back to the calling thread's memory router.
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->allocator58->BlockFree(a_ptr, static_cast<std::int32_t>(a_size));
    }

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(hkMemoryTrack_ab6050) == 0x20, "the size the destructors free");

enum class TrackOwnershipab65b0 : std::int32_t
{
    kTakeTrackab65b0 = 1
};

enum class TrackOwnershipaaf590 : std::int32_t
{
    kTakeTrackaaf590 = 0
};

class hkMemoryTrackStreamReader_ab65b0 : public hkReferencedObjectInlineView
{
public:
    ~hkMemoryTrackStreamReader_ab65b0() override;  // compared: 0xab65b0

    hkMemoryTrack_ab6050* track;      // 10
    std::int32_t          unk18;      // 18
    TrackOwnershipab65b0  ownership;  // 1C
};
static_assert(offsetof(hkMemoryTrackStreamReader_ab65b0, ownership) == 0x1C, "hkMemoryTrackStreamReader_ab65b0::ownership offset");

class hkMemoryTrackStreamWriter_aaf590 : public hkReferencedObjectInlineView
{
public:
    ~hkMemoryTrackStreamWriter_aaf590() override;  // compared: 0xaaf590

    hkMemoryTrack_ab6050* track;      // 10
    TrackOwnershipaaf590  ownership;  // 18
};
static_assert(offsetof(hkMemoryTrackStreamWriter_aaf590, ownership) == 0x18, "hkMemoryTrackStreamWriter_aaf590::ownership offset");
