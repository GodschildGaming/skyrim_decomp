// Source exposure: mixed (the pinned image listing; through FreeFunction_1308e90.h, declarations from outside the image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x128fae0 SharedQuery_128fae0::ReadCreated
// CI hash: 0x128fae0 ?ReadCreated@SharedQuery_128fae0@@SA?AUTime1308620@@XZ
// 0x128fc00 SharedQuery_128fae0::ReadUpdated
// CI hash: 0x128fc00 ?ReadUpdated@SharedQuery_128fae0@@SA?AUTime1308620@@XZ
// Adapted bodies: none.
#include "SharedQuery_128fae0.h"

// When the account was created, or zero when there is no account.
Time1308620 SharedQuery_128fae0::ReadCreated()
{
    std::shared_ptr<AccountOwner1308620> source = Find();
    if (!source) {
        return Time1308620();
    }
    return source->GetCreated();
}

// When the account was last updated, or zero when there is no account.
Time1308620 SharedQuery_128fae0::ReadUpdated()
{
    std::shared_ptr<AccountOwner1308620> source = Find();
    if (!source) {
        return Time1308620();
    }
    return source->GetUpdated();
}
