// Source exposure: mixed (community names and sibling declarations, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table layout and the counted objects come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x79adb0 StoredObjectLoader_79adb0<StoredObject79adb0>::Load
// CI hash: 0x79adb0 ?Load@?$StoredObjectLoader_79adb0@VStoredObject79adb0@@@@SA_NPEAVLoadStream@@AEAV?$BSTSmartPointer@VStoredObject79adb0@@@@@Z
// 0x7acbf0 StoredObjectLoader_79adb0<StoredObject7acbf0>::Load
// CI hash: 0x7acbf0 ?Load@?$StoredObjectLoader_79adb0@VStoredObject7acbf0@@@@SA_NPEAVLoadStream@@AEAV?$BSTSmartPointer@VStoredObject7acbf0@@@@@Z
// 0x11b8ac0 StoredObjectLoader_79adb0<StoredObject11b8ac0>::Load
// CI hash: 0x11b8ac0 ?Load@?$StoredObjectLoader_79adb0@VStoredObject11b8ac0@@@@SA_NPEAVLoadStream@@AEAV?$BSTSmartPointer@VStoredObject11b8ac0@@@@@Z
// 0x11cc2b0 StoredObjectLoader_79adb0<StoredObject11cc2b0>::Load
// CI hash: 0x11cc2b0 ?Load@?$StoredObjectLoader_79adb0@VStoredObject11cc2b0@@@@SA_NPEAVLoadStream@@AEAV?$BSTSmartPointer@VStoredObject11cc2b0@@@@@Z
// 0x11eb040 StoredObjectLoader_79adb0<StoredObject11eb040>::Load
// CI hash: 0x11eb040 ?Load@?$StoredObjectLoader_79adb0@VStoredObject11eb040@@@@SA_NPEAVLoadStream@@AEAV?$BSTSmartPointer@VStoredObject11eb040@@@@@Z
// 0x12304c0 StoredObjectLoader_79adb0<StoredObject12304c0>::Load
// CI hash: 0x12304c0 ?Load@?$StoredObjectLoader_79adb0@VStoredObject12304c0@@@@SA_NPEAVLoadStream@@AEAV?$BSTSmartPointer@VStoredObject12304c0@@@@@Z
// Adapted bodies: Assign from BSTSmartPointer::reset, TryAttach and TryDetach in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); in the header.
#include "StoredObjectLoader_79adb0.h"

// The compared readers; each has its own base class and its own registry.
template bool StoredObjectLoader_79adb0<StoredObject79adb0>::Load(LoadStream*, BSTSmartPointer<StoredObject79adb0>&);
template bool StoredObjectLoader_79adb0<StoredObject7acbf0>::Load(LoadStream*, BSTSmartPointer<StoredObject7acbf0>&);
template bool StoredObjectLoader_79adb0<StoredObject11b8ac0>::Load(LoadStream*, BSTSmartPointer<StoredObject11b8ac0>&);
template bool StoredObjectLoader_79adb0<StoredObject11cc2b0>::Load(LoadStream*, BSTSmartPointer<StoredObject11cc2b0>&);
template bool StoredObjectLoader_79adb0<StoredObject11eb040>::Load(LoadStream*, BSTSmartPointer<StoredObject11eb040>&);
template bool StoredObjectLoader_79adb0<StoredObject12304c0>::Load(LoadStream*, BSTSmartPointer<StoredObject12304c0>&);
