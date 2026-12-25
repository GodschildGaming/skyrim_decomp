// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12e4980 EmptySessionCall12e4980::Submit<Operation12d7680>
// CI hash: 0x12e4980 ??$Submit@VOperation12d7680@@UResponse12daef0@@UArgument1372c80@@@EmptySessionCall12e4980@@SA?AVServiceResult@@_KAEBUArgument1372c80@@AEAV?$ResponseFactory@UResponse12daef0@@@@@Z
// 0x12f1a70 EmptySessionCall12e4980::Submit<Operation12f1640>
// CI hash: 0x12f1a70 ??$Submit@VOperation12f1640@@UResponse12f1770@@UArgument137f980@@@EmptySessionCall12e4980@@SA?AVServiceResult@@_KAEBUArgument137f980@@AEAV?$ResponseFactory@UResponse12f1770@@@@@Z
// 0x1311f00 EmptySessionCall12e4980::Submit<Operation130f940>
// CI hash: 0x1311f00 ??$Submit@VOperation130f940@@UResponse12daef0@@UArgument13a0860@@@EmptySessionCall12e4980@@SA?AVServiceResult@@_KAEBUArgument13a0860@@AEAV?$ResponseFactory@UResponse12daef0@@@@@Z
// 0x13124e0 EmptySessionCall12e4980::Submit<Operation130f900>
// CI hash: 0x13124e0 ??$Submit@VOperation130f900@@UResponse13108f0@@UArgument13a1620@@@EmptySessionCall12e4980@@SA?AVServiceResult@@_KAEBUArgument13a1620@@AEAV?$ResponseFactory@UResponse13108f0@@@@@Z
// 0x13d8c10 EmptySessionCall12e4980::Submit<Operation13d7e70>
// CI hash: 0x13d8c10 ??$Submit@VOperation13d7e70@@UResponse13d84a0@@UArgument143f5e0@@@EmptySessionCall12e4980@@SA?AVServiceResult@@_KAEBUArgument143f5e0@@AEAV?$ResponseFactory@UResponse13d84a0@@@@@Z
// 0x13d8e00 EmptySessionCall12e4980::Submit<Operation13d7e30>
// CI hash: 0x13d8e00 ??$Submit@VOperation13d7e30@@UResponse13d8550@@UArgument14404c0@@@EmptySessionCall12e4980@@SA?AVServiceResult@@_KAEBUArgument14404c0@@AEAV?$ResponseFactory@UResponse13d8550@@@@@Z
// Adapted bodies: none.
#include "EmptySessionCall12e4980.h"

// The calls that compare the session with an empty one.
template ServiceResult EmptySessionCall12e4980::Submit<Operation12d7680>(std::uint64_t, const Argument1372c80&, ResponseFactory<Response12daef0>&);
template ServiceResult EmptySessionCall12e4980::Submit<Operation12f1640>(std::uint64_t, const Argument137f980&, ResponseFactory<Response12f1770>&);
template ServiceResult EmptySessionCall12e4980::Submit<Operation130f940>(std::uint64_t, const Argument13a0860&, ResponseFactory<Response12daef0>&);
template ServiceResult EmptySessionCall12e4980::Submit<Operation130f900>(std::uint64_t, const Argument13a1620&, ResponseFactory<Response13108f0>&);
template ServiceResult EmptySessionCall12e4980::Submit<Operation13d7e70>(std::uint64_t, const Argument143f5e0&, ResponseFactory<Response13d84a0>&);
template ServiceResult EmptySessionCall12e4980::Submit<Operation13d7e30>(std::uint64_t, const Argument14404c0&, ResponseFactory<Response13d8550>&);
