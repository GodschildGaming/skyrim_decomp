// HandleQuery: STANDIN GUESS(low); receiver and helper identities are provisional.
// Source exposure: mixed (binary-analysis, community-headers).
// Code origin: original reconstruction from the pinned image listing; type and member declarations from CommonLibSSE-NG.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x69c120 P2061::HandleQuery::Function69c120
// CI hash: 0x69c120 ?Function69c120@HandleQuery@P2061@@QEAAPEAIPEAI@Z
#include "HandleQuery.h"
namespace P2061 {
std::uint32_t* HandleQuery::Function69c120(std::uint32_t* out) { if (currentProcess) currentProcess->Query(out); else *out = invalidHandle; return out; }
}
