// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x90bc40 RecordArray90bc40<NamedRecord90bc40>::Sort<NameOrder90bc40>
// CI hash: 0x90bc40 ??$Sort@UNameOrder90bc40@@@?$RecordArray90bc40@UNamedRecord90bc40@@@@SAXAEAV0@AEAUNameOrder90bc40@@II@Z
// 0x90bdf0 RecordArray90bc40<NamedRecord90bc40>::Sort<NameOrder90bdf0>
// CI hash: 0x90bdf0 ??$Sort@UNameOrder90bdf0@@@?$RecordArray90bc40@UNamedRecord90bc40@@@@SAXAEAV0@AEAUNameOrder90bdf0@@II@Z
// 0x90bfa0 RecordArray90bc40<NamedRecord90bdf0>::Sort<NameOrder90bdf0>
// CI hash: 0x90bfa0 ??$Sort@UNameOrder90bdf0@@@?$RecordArray90bc40@UNamedRecord90bdf0@@@@SAXAEAV0@AEAUNameOrder90bdf0@@II@Z
// 0x90c150 RecordArray90bc40<NamedRecord90bdf0>::Sort<NameOrder90bc40>
// CI hash: 0x90c150 ??$Sort@UNameOrder90bc40@@@?$RecordArray90bc40@UNamedRecord90bdf0@@@@SAXAEAV0@AEAUNameOrder90bc40@@II@Z
// Adapted bodies: none.
#include "RecordArray90bc40.h"

template void RecordArray90bc40<NamedRecord90bc40>::Sort<NameOrder90bc40>(
    RecordArray90bc40<NamedRecord90bc40>& a_array, NameOrder90bc40& a_order, std::uint32_t a_low, std::uint32_t a_high);
template void RecordArray90bc40<NamedRecord90bc40>::Sort<NameOrder90bdf0>(
    RecordArray90bc40<NamedRecord90bc40>& a_array, NameOrder90bdf0& a_order, std::uint32_t a_low, std::uint32_t a_high);
template void RecordArray90bc40<NamedRecord90bdf0>::Sort<NameOrder90bdf0>(
    RecordArray90bc40<NamedRecord90bdf0>& a_array, NameOrder90bdf0& a_order, std::uint32_t a_low, std::uint32_t a_high);
template void RecordArray90bc40<NamedRecord90bdf0>::Sort<NameOrder90bc40>(
    RecordArray90bc40<NamedRecord90bdf0>& a_array, NameOrder90bc40& a_order, std::uint32_t a_low, std::uint32_t a_high);
