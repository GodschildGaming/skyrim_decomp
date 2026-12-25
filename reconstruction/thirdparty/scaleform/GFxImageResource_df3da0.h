// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResource, GFxResourceKey, GPtr: CRASHLOGGER_PDB(59818@2026.10.24); from GFxMovieDataDef_d7d130.h, labelled there
// GRefCountNTSImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from GRefCountNTSImpl.h, labelled there
// GFxImageResource, GFxImageResource::~GFxImageResource: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxImageResource::_imageInfo, GFxImageResource::_key, GFxImageResource::_useType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the use type is an enumeration there
// GImageInfoBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its counted base is declared
// GFxSubImageResource: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); that it derives from GFxImageResource is a guess from the shared layout
// unk38: GUESS(low)
#pragma once

#include "GFxMovieDataDef_d7d130.h"
#include "GRefCountNTSImpl.h"

#include <cstddef>
#include <cstdint>

class GImageInfoBase : public GRefCountNTSImpl
{
};

// The destructor is implicit: the key and the image are let go, then the resource base runs.
class GFxImageResource : public GFxResource
{
public:
    GFxImageResource();

    GPtr<GImageInfoBase> _imageInfo;  // 18
    GFxResourceKey       _key;        // 20
    std::uint32_t        _useType;    // 30
};
static_assert(offsetof(GFxImageResource, _imageInfo) == 0x18, "_imageInfo offset");
static_assert(offsetof(GFxImageResource, _key) == 0x20, "_key offset");
static_assert(sizeof(GFxImageResource) == 0x38, "GFxImageResource size");

// A part of another image. The destructor is implicit here too.
class GFxSubImageResource : public GFxImageResource
{
public:
    GFxSubImageResource();

    std::uint64_t unk38[3];  // 38
};
static_assert(offsetof(GFxSubImageResource, unk38) == 0x38, "unk38 offset");
static_assert(sizeof(GFxSubImageResource) == 0x50, "GFxSubImageResource size");
