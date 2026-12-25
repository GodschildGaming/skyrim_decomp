// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12f1380 EmptySessionCall12f1380::Submit<Operation137c5d0>
// CI hash: 0x12f1380 ??$Submit@VOperation137c5d0@@UResponse12f11d0@@UArgument137c5d0@@@EmptySessionCall12f1380@@SA?AVServiceResult@@_KAEBUArgument137c5d0@@AEAV?$ResponseFactory@UResponse12f11d0@@@@@Z
// 0x1320850 EmptySessionCall12f1380::Submit<Operation13c3f20>
// CI hash: 0x1320850 ??$Submit@VOperation13c3f20@@UResponse131f6e0@@UArgument13c3f20@@@EmptySessionCall12f1380@@SA?AVServiceResult@@_KAEBUArgument13c3f20@@AEAV?$ResponseFactory@UResponse131f6e0@@@@@Z
// 0x1323210 EmptySessionCall12f1380::Submit<Operation13acdd0>
// CI hash: 0x1323210 ??$Submit@VOperation13acdd0@@UResponse131f4d0@@UArgument13acdd0@@@EmptySessionCall12f1380@@SA?AVServiceResult@@_KAEBUArgument13acdd0@@AEAV?$ResponseFactory@UResponse131f4d0@@@@@Z
// 0x13236c0 EmptySessionCall12f1380::Submit<Operation13c4f90>
// CI hash: 0x13236c0 ??$Submit@VOperation13c4f90@@UResponse131f580@@UArgument13c4f90@@@EmptySessionCall12f1380@@SA?AVServiceResult@@_KAEBUArgument13c4f90@@AEAV?$ResponseFactory@UResponse131f580@@@@@Z
// 0x1324c60 EmptySessionCall12f1380::Submit<Operation13beb60>
// CI hash: 0x1324c60 ??$Submit@VOperation13beb60@@UResponse131f370@@UArgument13beb60@@@EmptySessionCall12f1380@@SA?AVServiceResult@@_KAEBUArgument13beb60@@AEAV?$ResponseFactory@UResponse131f370@@@@@Z
// 0x1325130 EmptySessionCall12f1380::Submit<Operation13be580>
// CI hash: 0x1325130 ??$Submit@VOperation13be580@@UResponse131f840@@UArgument13be580@@@EmptySessionCall12f1380@@SA?AVServiceResult@@_KAEBUArgument13be580@@AEAV?$ResponseFactory@UResponse131f840@@@@@Z
// Adapted bodies: none.
#include "EmptySessionCall12f1380.h"

// The calls whose operations share one destroyer.
template ServiceResult EmptySessionCall12f1380::Submit<Operation137c5d0>(std::uint64_t, const Argument137c5d0&, ResponseFactory<Response12f11d0>&);
template ServiceResult EmptySessionCall12f1380::Submit<Operation13c3f20>(std::uint64_t, const Argument13c3f20&, ResponseFactory<Response131f6e0>&);
template ServiceResult EmptySessionCall12f1380::Submit<Operation13acdd0>(std::uint64_t, const Argument13acdd0&, ResponseFactory<Response131f4d0>&);
template ServiceResult EmptySessionCall12f1380::Submit<Operation13c4f90>(std::uint64_t, const Argument13c4f90&, ResponseFactory<Response131f580>&);
template ServiceResult EmptySessionCall12f1380::Submit<Operation13beb60>(std::uint64_t, const Argument13beb60&, ResponseFactory<Response131f370>&);
template ServiceResult EmptySessionCall12f1380::Submit<Operation13be580>(std::uint64_t, const Argument13be580&, ResponseFactory<Response131f840>&);
