// Source exposure: mixed (the pinned image listing; run-time type names of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x586b50 GetContentCollection586b50
// CI hash: 0x586b50 ?GetContentCollection586b50@@YAPEAVMarketplaceContentCollection@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_586b50.h"

// Looks up a content; null when there is none or when it is not a collection.
MarketplaceContentCollection* GetContentCollection586b50(void* a_id)
{
    MarketplaceContent* const content = Function5869a0(a_id);
    if (content) {
        return dynamic_cast<MarketplaceContentCollection*>(content);
    }
    return nullptr;
}
