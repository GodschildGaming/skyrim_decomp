// Source exposure: mixed (the pinned image listing; type descriptors; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::LooseFileLocation: EXE_RTTI
// prefix, minimumAsyncPacketSize, asyncSupported, DoCreateStream, DoTraversePrefix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_looseFiles20d6b98, g_looseFiles20d90b8: GUESS(low); two global locations, named after their addresses
// Location, ErrorCode, Stream, BSTSmartPointer, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bssystem/LocationTree_ed13b0.h"

namespace BSResource
{
    // A location backed by loose files.
    class LooseFileLocation : public Location
    {
    public:
        LooseFileLocation();

        // The prefix goes first, then the base unmounts the location.
        ~LooseFileLocation() override {}  // 00

        ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly) override;  // 03
        ErrorCode DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser) override;                                           // 05

        BSFixedString prefix;                  // 10
        std::uint32_t minimumAsyncPacketSize;  // 18
        bool          asyncSupported;          // 1C
    };
    static_assert(sizeof(LooseFileLocation) == 0x20, "LooseFileLocation size");
}

extern BSResource::LooseFileLocation g_looseFiles20d6b98;  // address 0x20d6b98
extern BSResource::LooseFileLocation g_looseFiles20d90b8;  // address 0x20d90b8
