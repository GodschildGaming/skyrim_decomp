// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x148f060 Record_148f060::Record_148f060
// CI hash: 0x148f060 ??0Record_148f060@@QEAA@AEBUShared_148f060@@PEAUProvider_148f060@@I@Z
// Adapted bodies: none.
#include "FreeFunction_148f060.h"

// Construct a tagged record with a retained target and register its provider.
Record_148f060::Record_148f060(const Shared_148f060& source, Provider_148f060* provider, unsigned kind)
    : tag((kind << 3) | 4), shared(source), name(),
      link(nullptr), result(provider->query()), count(0)
{
    g_provider_148f060 = provider;
}
