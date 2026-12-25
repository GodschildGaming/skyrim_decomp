// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13da8f0 Digest_13da8f0::Start
// CI hash: 0x13da8f0 ?Start@Digest_13da8f0@@SAHPEAV1@@Z
// Adapted bodies: none.
#include "Digest_13da8f0.h"

// Sets the four starting values of MD5 and nothing counted yet. A missing digest is reported first.
std::int32_t Digest_13da8f0::Start(Digest_13da8f0* a_digest)
{
    if (!a_digest) {
        Function1444380(Condition1b0c350, FileName1b0c2f0, 233);
    }
    a_digest->state[0] = 0x67452301;
    a_digest->state[1] = 0xEFCDAB89;
    a_digest->state[2] = 0x98BADCFE;
    a_digest->state[3] = 0x10325476;
    a_digest->unk18 = 0;
    a_digest->byteCount = 0;
    return 0;
}
