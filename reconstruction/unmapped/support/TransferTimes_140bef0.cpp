// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x140bef0 TransferTimes_140bef0::FinishFirst
// CI hash: 0x140bef0 ?FinishFirst@TransferTimes_140bef0@@QEAAX_K@Z
// 0x140bf70 TransferTimes_140bef0::FinishSecond
// CI hash: 0x140bf70 ?FinishSecond@TransferTimes_140bef0@@QEAAX_K@Z
// Adapted bodies: none.
#include "TransferTimes_140bef0.h"

// Adds the time since firstStart and a_bytes to the totals of the first kind.
void TransferTimes_140bef0::FinishFirst(std::uint64_t a_bytes)
{
    const std::int64_t end = SteadyNanoseconds();
    firstTime += Microseconds{ (end - firstStart) / 1000 };
    ++firstCount;
    firstBytes += a_bytes;
}

// Adds the time since secondStart and a_bytes to the totals of the second kind.
void TransferTimes_140bef0::FinishSecond(std::uint64_t a_bytes)
{
    const std::int64_t end = SteadyNanoseconds();
    secondTime += Microseconds{ (end - secondStart) / 1000 };
    ++secondCount;
    secondBytes += a_bytes;
}
