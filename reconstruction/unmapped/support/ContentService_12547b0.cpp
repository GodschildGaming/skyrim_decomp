// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12547b0 ContentService_12547b0::UpdateStatus
// CI hash: 0x12547b0 ?UpdateStatus@ContentService_12547b0@@QEAAHVContentRequest_12547b0@@@Z
// 0x1254820 ContentService_12547b0::Submit
// CI hash: 0x1254820 ?Submit@ContentService_12547b0@@QEAAHVContentRequest_12547b0@@@Z
// Adapted bodies: none.
#include "ContentService_12547b0.h"

// Marks the uploads of some content as complete, or tells why that is not possible yet.
std::int32_t ContentService_12547b0::UpdateStatus(ContentRequest_12547b0 a_content)
{
    return started ? (ready ? mods->UpdateContentStatusToUploadsComplete(a_content) : kNotReady) : kNotStarted;
}

// Submits some content, or tells why that is not possible yet.
std::int32_t ContentService_12547b0::Submit(ContentRequest_12547b0 a_content)
{
    return started ? (ready ? mods->SubmitMarketplaceContent(a_content) : kNotReady) : kNotStarted;
}
