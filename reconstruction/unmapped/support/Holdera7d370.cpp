// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0xa7d370 Holdera7d370::Functiona7d370
// CI hash: 0xa7d370 ?Functiona7d370@Holdera7d370@@QEAAAEAVValuea8e340@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// 0xa7d430 Holdera7d370::Functiona7d430
// CI hash: 0xa7d430 ?Functiona7d430@Holdera7d370@@QEAAAEAVValuea8e340@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Adapted bodies: none.
#include "Holdera7d370.h"

// Looks the name up in the root value.
Valuea8e340& Holdera7d370::Functiona7d370(std::string a_name)
{
    return root.Functiona8e340(a_name.data(), a_name.data() + a_name.length());
}

// Looks the name up in the root value.
// NOTE: original quirk: the same work as the function above, kept as a function of its own.
Valuea8e340& Holdera7d370::Functiona7d430(std::string a_name)
{
    return root.Functiona8e340(a_name.data(), a_name.data() + a_name.length());
}
