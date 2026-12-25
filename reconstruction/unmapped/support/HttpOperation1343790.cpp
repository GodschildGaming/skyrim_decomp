// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1343790 HttpOperation1343790::Cancel
// CI hash: 0x1343790 ?Cancel@HttpOperation1343790@@UEAAXXZ
// Adapted bodies: none.
#include "HttpOperation1343790.h"

#include <intrin.h>

namespace
{
// The error number WinHTTP uses for a cancelled operation.
constexpr std::int32_t kErrorCancelled = 12017;
constexpr long kStateCancelled = 2;
// The library's result for a cancelled operation; what its parts mean is not known.
constexpr std::uint64_t kResultCancelled = 0x200000000000B;
}

// Stores the error if it is the first; an operation that is still running is also marked as cancelled. Finishes it either way.
inline void HttpOperation1343790::Abort(std::int32_t a_error, std::uint64_t a_result)
{
    if (error == 0) {
        error = a_error;
        if (!IsFinished()) {
            // Other threads read the state while the operation runs.
            _InterlockedExchange(&state, kStateCancelled);
            Function13437f0();
        }
    }
    Finish(a_result);
}

// Aborts the operation with the error and the result for a cancelled one.
void HttpOperation1343790::Cancel()
{
    Abort(kErrorCancelled, kResultCancelled);
}
