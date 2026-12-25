// Source exposure: mixed (the pinned image listing; run-time type names of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceContent, MarketplaceContentCollection: EXE_RTTI
// GetContentCollection586b50, Function5869a0, a_id, content: GUESS(low) STANDIN
#pragma once

class MarketplaceContent
{
public:
    virtual ~MarketplaceContent();  // 00
};

class MarketplaceContentCollection : public MarketplaceContent
{
};

MarketplaceContent* Function5869a0(void* a_id);  // callee at 0x5869a0

// Looks up a content and returns it if it is a collection.
MarketplaceContentCollection* GetContentCollection586b50(void* a_id);
