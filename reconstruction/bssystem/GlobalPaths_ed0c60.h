// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; members after the unit at 0xed12d0, singleton base from the unit at 0x11b5050
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GlobalPaths_ed0c60: EXE_RTTI STANDIN; a view of BSResource::GlobalPaths, which sits in an unnamed namespace in the image
// GlobalPaths_ed0c60::GlobalPaths_ed0c60, PrefixArray_ed0c60, PrefixArray_ed0c60::~PrefixArray_ed0c60: GUESS(low)
// names, rootLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bsaudio/BSMusicManager_11b5050.h"
#include "LocationTree_ed13b0.h"

namespace BSResource
{
    // The array of prefix strings. The shared BSTArray destroys no elements; this one releases every
    // string first, in a destructor of its own.
    class PrefixArray_ed0c60
    {
    public:
        ~PrefixArray_ed0c60();  // callee at 0x1c6510

        void*         data;      // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10
        std::uint32_t unk14;     // 14
    };
    static_assert(sizeof(PrefixArray_ed0c60) == 0x18, "PrefixArray_ed0c60 size");

    // The location that tries a list of prefixes. The shared GlobalPaths has neither the singleton base nor
    // the strings that its destructor tears down.
    class GlobalPaths_ed0c60 : public Location, public BSTSingletonSDM<GlobalPaths_ed0c60, BSTSingletonSDMOpStaticBuffer>
    {
    public:
        GlobalPaths_ed0c60();  // emission helper, not compared
        ~GlobalPaths_ed0c60() override {}  // inlined into the compared deleting destructor

        ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly) override;  // 03
        ErrorCode DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser) override;  // 05

        PrefixArray_ed0c60 names;         // 18
        Location*          rootLocation;  // 30
    };
    static_assert(offsetof(GlobalPaths_ed0c60, names) == 0x18, "GlobalPaths_ed0c60::names offset");
    static_assert(sizeof(GlobalPaths_ed0c60) == 0x38, "GlobalPaths_ed0c60 size");
}
