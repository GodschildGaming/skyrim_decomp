// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function26e750, Settings26e750, settings, index, enabled, unknown, flags, mask: GUESS(low)
#pragma once

struct Settings26e750
{
    unsigned char unknown[0xE4];
    unsigned flags;
};

void Function26e750(Settings26e750* settings, unsigned index, bool enabled);
