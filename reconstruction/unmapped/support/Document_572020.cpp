// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x572020 Document_572020::Accept
// CI hash: 0x572020 ?Accept@Document_572020@@QEAAXH@Z
// Adapted bodies: none.
#include "Document_572020.h"

// Tells the online services that the user accepts a document.
void Document_572020::Accept(std::int32_t a_document)
{
    g_requests572020->Function5f4170(kAcceptDocument, a_document, &Platform572020::Function1253e00, nullptr);
}
