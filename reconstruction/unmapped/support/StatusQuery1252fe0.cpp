// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1252fe0 StatusQuery1252fe0::GetStatus
// CI hash: 0x1252fe0 ?GetStatus@StatusQuery1252fe0@@QEAAHPEAX0@Z
// 0x12530d0 StatusQuery12530d0::GetStatus
// CI hash: 0x12530d0 ?GetStatus@StatusQuery12530d0@@QEAAHXZ
// 0x1253610 StatusQuery1253610::GetStatus
// CI hash: 0x1253610 ?GetStatus@StatusQuery1253610@@QEAAHPEAX00@Z
// 0x1253890 StatusQuery1253890::GetStatus
// CI hash: 0x1253890 ?GetStatus@StatusQuery1253890@@QEAAHPEAX@Z
// 0x1253970 StatusQuery1253970::GetStatus
// CI hash: 0x1253970 ?GetStatus@StatusQuery1253970@@QEAAHXZ
// 0x1253a50 StatusQuery1253a50::GetStatus
// CI hash: 0x1253a50 ?GetStatus@StatusQuery1253a50@@QEAAHXZ
// 0x1253b30 StatusQuery1253b30::GetStatus
// CI hash: 0x1253b30 ?GetStatus@StatusQuery1253b30@@QEAAHPEAX@Z
// 0x1253c10 StatusQuery1253c10::GetStatus
// CI hash: 0x1253c10 ?GetStatus@StatusQuery1253c10@@QEAAHPEAX0@Z
// 0x1253cf0 StatusQuery1253cf0::GetStatus
// CI hash: 0x1253cf0 ?GetStatus@StatusQuery1253cf0@@QEAAHPEAX@Z
// 0x1253dd0 StatusQuery1253dd0::GetStatus
// CI hash: 0x1253dd0 ?GetStatus@StatusQuery1253dd0@@QEAAHPEAX@Z
// 0x1253eb0 StatusQuery1253eb0::GetStatus
// CI hash: 0x1253eb0 ?GetStatus@StatusQuery1253eb0@@QEAAHPEAX@Z
// 0x1253f90 StatusQuery1253f90::GetStatus
// CI hash: 0x1253f90 ?GetStatus@StatusQuery1253f90@@QEAAHXZ
// 0x1254070 StatusQuery1254070::GetStatus
// CI hash: 0x1254070 ?GetStatus@StatusQuery1254070@@QEAAHXZ
// 0x1256be0 StatusQuery1256be0::GetStatus
// CI hash: 0x1256be0 ?GetStatus@StatusQuery1256be0@@QEAAHPEAX@Z
// 0x1257610 StatusQuery1257610::GetStatus
// CI hash: 0x1257610 ?GetStatus@StatusQuery1257610@@QEAAHPEAX@Z
// 0x1257e00 StatusQuery1257e00::GetStatus
// CI hash: 0x1257e00 ?GetStatus@StatusQuery1257e00@@QEAAI_K@Z
// Adapted bodies: none.
#include "StatusQuery1252fe0.h"

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1252fe0::GetStatus(void* a_first, void* a_second)
{
    if (unk09) {
        return unk38 ? unk38->Function12a3960(a_first, a_second) : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery12530d0::GetStatus()
{
    if (unk09) {
        return unk38 ? unk38->Function12a3ca0() : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1253610::GetStatus(void* a_first, void* a_second, void* a_third)
{
    if (unk09) {
        return unk38 ? unk38->Function12a4210(a_first, a_second, a_third) : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1253890::GetStatus(void* a_first)
{
    if (unk09) {
        return unk38 ? unk38->Function12a4850(a_first) : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1253970::GetStatus()
{
    if (unk09) {
        return unk38 ? unk38->Function12a4c20() : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1253a50::GetStatus()
{
    if (unk09) {
        return unk38 ? unk38->Function12a4e40() : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1253b30::GetStatus(void* a_first)
{
    if (unk09) {
        return unk38 ? unk38->Function12a50b0(a_first) : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1253c10::GetStatus(void* a_first, void* a_second)
{
    if (unk09) {
        return unk38 ? unk38->Function12a5380(a_first, a_second) : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1253cf0::GetStatus(void* a_first)
{
    if (unk09) {
        return unk38 ? unk38->Function12a5670(a_first) : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1253dd0::GetStatus(void* a_first)
{
    if (unk09) {
        return unk38 ? unk38->Function12a5970(a_first) : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1253eb0::GetStatus(void* a_first)
{
    if (unk09) {
        return unk38 ? unk38->Function12a5bf0(a_first) : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1253f90::GetStatus()
{
    if (unk09) {
        return unk38 ? unk38->Function12a5f20() : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1254070::GetStatus()
{
    if (unk09) {
        return unk38 ? unk38->Function12a5fe0() : 3;
    }
    return 4;
}

// The status of unk48, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1256be0::GetStatus(void* a_first)
{
    if (unk09) {
        return unk48 ? unk48->Function12b81a0(a_first) : 3;
    }
    return 4;
}

// The status of unk38, 3 when it is missing, or 4 when this object is not set up.
std::int32_t StatusQuery1257610::GetStatus(void* a_first)
{
    if (unk09) {
        return unk38 ? unk38->Function12a6280(a_first) : 3;
    }
    return 4;
}

// The status of unk40, 3 when it is missing, or 4 when this object is not set up.
std::uint32_t StatusQuery1257e00::GetStatus(std::uint64_t a_first)
{
    if (unk09) {
        return unk40 ? unk40->Function127b880(a_first) : 3;
    }
    return 4;
}
