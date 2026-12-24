// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1386b90 SharedOwner_1386b90<SharedItem1386b90>::`scalar deleting destructor'
// CI hash: 0x1386b90 ??_G?$SharedOwner_1386b90@USharedItem1386b90@@@@QEAAPEAXI@Z
// 0x1386c10 SharedOwner_1386b90<SharedItem1386c10>::`scalar deleting destructor'
// CI hash: 0x1386c10 ??_G?$SharedOwner_1386b90@USharedItem1386c10@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "SharedOwner_1386b90.h"

// Not compared: makes the compiler emit the compared deleting destructor.
template struct std::default_delete<SharedOwner_1386b90<SharedItem1386b90>>;
// Not compared: makes the compiler emit the compared deleting destructor.
template struct std::default_delete<SharedOwner_1386b90<SharedItem1386c10>>;
