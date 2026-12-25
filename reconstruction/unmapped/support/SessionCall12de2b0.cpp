// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12de2b0 SessionCall12de2b0::Submit<Operation12d6e00>
// CI hash: 0x12de2b0 ??$Submit@VOperation12d6e00@@UResponse12da290@@UArgument134a090@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument134a090@@AEAV?$ResponseFactory@UResponse12da290@@@@@Z
// 0x12deef0 SessionCall12de2b0::Submit<Operation12d6e80>
// CI hash: 0x12deef0 ??$Submit@VOperation12d6e80@@UResponse12da290@@UArgument134c460@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument134c460@@AEAV?$ResponseFactory@UResponse12da290@@@@@Z
// 0x12dfc70 SessionCall12de2b0::Submit<Operation12d6f00>
// CI hash: 0x12dfc70 ??$Submit@VOperation12d6f00@@UResponse12da550@@UArgument134dc00@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument134dc00@@AEAV?$ResponseFactory@UResponse12da550@@@@@Z
// 0x12dfe80 SessionCall12de2b0::Submit<Operation12d6f40>
// CI hash: 0x12dfe80 ??$Submit@VOperation12d6f40@@UResponse12da600@@UArgument134f820@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument134f820@@AEAV?$ResponseFactory@UResponse12da600@@@@@Z
// 0x12e28c0 SessionCall12de2b0::Submit<Operation12d7300>
// CI hash: 0x12e28c0 ??$Submit@VOperation12d7300@@UResponse12dae40@@UArgument135c2e0@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument135c2e0@@AEAV?$ResponseFactory@UResponse12dae40@@@@@Z
// 0x12e3170 SessionCall12de2b0::Submit<Operation12d7340>
// CI hash: 0x12e3170 ??$Submit@VOperation12d7340@@UResponse12dac30@@UArgument135d370@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument135d370@@AEAV?$ResponseFactory@UResponse12dac30@@@@@Z
// 0x12e3380 SessionCall12de2b0::Submit<Operation12d7380>
// CI hash: 0x12e3380 ??$Submit@VOperation12d7380@@UResponse12dace0@@UArgument135e3f0@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument135e3f0@@AEAV?$ResponseFactory@UResponse12dace0@@@@@Z
// 0x12e3590 SessionCall12de2b0::Submit<Operation12d73c0>
// CI hash: 0x12e3590 ??$Submit@VOperation12d73c0@@UResponse12dace0@@UArgument135f330@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument135f330@@AEAV?$ResponseFactory@UResponse12dace0@@@@@Z
// 0x12e3b10 SessionCall12de2b0::Submit<Operation12d7480>
// CI hash: 0x12e3b10 ??$Submit@VOperation12d7480@@UResponse12dace0@@UArgument1361ca0@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument1361ca0@@AEAV?$ResponseFactory@UResponse12dace0@@@@@Z
// 0x12e6530 SessionCall12de2b0::Submit<Operation12d7780>
// CI hash: 0x12e6530 ??$Submit@VOperation12d7780@@UResponse12daa20@@UArgument13671e0@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument13671e0@@AEAV?$ResponseFactory@UResponse12daa20@@@@@Z
// 0x12e6740 SessionCall12de2b0::Submit<Operation12d77c0>
// CI hash: 0x12e6740 ??$Submit@VOperation12d77c0@@UResponse12dac30@@UArgument13684e0@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument13684e0@@AEAV?$ResponseFactory@UResponse12dac30@@@@@Z
// 0x12e6950 SessionCall12de2b0::Submit<Operation12d7800>
// CI hash: 0x12e6950 ??$Submit@VOperation12d7800@@UResponse12dace0@@UArgument1368f70@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument1368f70@@AEAV?$ResponseFactory@UResponse12dace0@@@@@Z
// 0x12e9f50 SessionCall12de2b0::Submit<Operation12d7c00>
// CI hash: 0x12e9f50 ??$Submit@VOperation12d7c00@@UResponse12db520@@UArgument1371210@@@SessionCall12de2b0@@SA?AVServiceResult@@_KAEBUArgument1371210@@AEAV?$ResponseFactory@UResponse12db520@@@@@Z
// Adapted bodies: none.
#include "SessionCall12de2b0.h"

// The calls that only need a session.
template ServiceResult SessionCall12de2b0::Submit<Operation12d6e00>(std::uint64_t, const Argument134a090&, ResponseFactory<Response12da290>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d6e80>(std::uint64_t, const Argument134c460&, ResponseFactory<Response12da290>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d6f00>(std::uint64_t, const Argument134dc00&, ResponseFactory<Response12da550>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d6f40>(std::uint64_t, const Argument134f820&, ResponseFactory<Response12da600>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d7300>(std::uint64_t, const Argument135c2e0&, ResponseFactory<Response12dae40>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d7340>(std::uint64_t, const Argument135d370&, ResponseFactory<Response12dac30>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d7380>(std::uint64_t, const Argument135e3f0&, ResponseFactory<Response12dace0>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d73c0>(std::uint64_t, const Argument135f330&, ResponseFactory<Response12dace0>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d7480>(std::uint64_t, const Argument1361ca0&, ResponseFactory<Response12dace0>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d7780>(std::uint64_t, const Argument13671e0&, ResponseFactory<Response12daa20>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d77c0>(std::uint64_t, const Argument13684e0&, ResponseFactory<Response12dac30>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d7800>(std::uint64_t, const Argument1368f70&, ResponseFactory<Response12dace0>&);
template ServiceResult SessionCall12de2b0::Submit<Operation12d7c00>(std::uint64_t, const Argument1371210&, ResponseFactory<Response12db520>&);
