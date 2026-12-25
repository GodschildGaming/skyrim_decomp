// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x814fc0 Owner814fc0::TestPasses
// Adapted bodies: none.
// CI hash: 0x814fc0 ?TestPasses@Owner814fc0@@QEAA_NPEAX@Z
#include "Owner814fc0_814fc0.h"

// Returns false when none of the mask's flags is set in the record at index. Otherwise builds a probe from
// source, index and each pass number from 0 to 1 in turn, and returns true as soon as the callee reports true
// for one of them; returns false when neither does.
bool Owner814fc0::TestPasses(void* a_arg)
{
    bool result = false;
    if ((source->entries[index].flags & kFlagMask814fc0) > 0) {
        for (std::uint32_t passNumber = 0; passNumber < kPassCount814fc0; ++passNumber) {
            Probe815160 probe;
            probe.source = source;
            probe.index = index;
            probe.pass = passNumber;
            if (probe.Function815160(a_arg)) {
                result = true;
                break;
            }
        }
    }
    return result;
}
