// Source exposure: mixed (the pinned image listing; the shared MemoryManager header with its community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x9b0600 RegistrationTable9b0600::Clear
// CI hash: 0x9b0600 ?Clear@?$RegistrationTable9b0600@URegistration9b0600@@@@QEAAXP6AXAEA_KAEAPEAURegistration9b0600@@@Z_N@Z
// 0x9ca190 RegistrationTable9b0600::Clear
// CI hash: 0x9ca190 ?Clear@?$RegistrationTable9b0600@URegistration9ca190@@@@QEAAXP6AXAEA_KAEAPEAURegistration9ca190@@@Z_N@Z
// 0x9ca290 RegistrationTable9b0600::Clear
// CI hash: 0x9ca290 ?Clear@?$RegistrationTable9b0600@URegistration9ca290@@@@QEAAXP6AXAEA_KAEAPEAURegistration9ca290@@@Z_N@Z
// 0x9ca390 RegistrationTable9b0600::Clear
// CI hash: 0x9ca390 ?Clear@?$RegistrationTable9b0600@URegistration9ca390@@@@QEAAXP6AXAEA_KAEAPEAURegistration9ca390@@@Z_N@Z
// 0x9cdfd0 RegistrationTable9b0600::Clear
// CI hash: 0x9cdfd0 ?Clear@?$RegistrationTable9b0600@URegistration9cdfd0@@@@QEAAXP6AXAEA_KAEAPEAURegistration9cdfd0@@@Z_N@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "RegistrationTable9b0600.h"

// The tables whose clear step the image keeps out of line; the body is in the template.
template void RegistrationTable9b0600<Registration9b0600>::Clear(Teardown, bool);
template void RegistrationTable9b0600<Registration9ca190>::Clear(Teardown, bool);
template void RegistrationTable9b0600<Registration9ca290>::Clear(Teardown, bool);
template void RegistrationTable9b0600<Registration9ca390>::Clear(Teardown, bool);
template void RegistrationTable9b0600<Registration9cdfd0>::Clear(Teardown, bool);
