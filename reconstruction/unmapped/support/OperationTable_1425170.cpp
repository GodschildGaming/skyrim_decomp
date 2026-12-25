// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1425170 OperationTable_1425170::Finish
// CI hash: 0x1425170 ?Finish@OperationTable_1425170@@QEAAXH_KAEBV?$InlineText@D$0CAA@@@@Z
// Adapted bodies: none.
#include "OperationTable_1425170.h"

// Notes the result of an operation and copies its message.
void OperationTable_1425170::Finish(int a_index, std::uint64_t a_result, const InlineText<char, 0x200>& a_message)
{
    slots[a_index].Finish(a_result, a_message);
}
