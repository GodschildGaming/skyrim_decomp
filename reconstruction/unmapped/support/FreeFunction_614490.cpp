// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x614490 Obj_614490::Obj_614490

#include "FreeFunction_614490.h"

// Constructs Obj_614490 with default-initialized fields and assigns str00 from a_name.
Obj_614490::Obj_614490(const char* a_name, std::uint32_t a_value)
    : str00()
    , str08(nullptr)
    , str10(nullptr)
    , str18(nullptr)
    , str20(nullptr)
    , str28(nullptr)
    , field30(0u)
    , field34(-1)
    , field38(0u)
    , field40(0u)
    , field48(0u)
    , field60(a_value)
    , field64(0u)
    , field68(0u)
    , field6C(0u)
    , field70(3u)
{
    std::memset(field50, 0, sizeof(field50));
    AssignFixedStr_eb1250(&str00, FixedStr_614490(a_name));
}
