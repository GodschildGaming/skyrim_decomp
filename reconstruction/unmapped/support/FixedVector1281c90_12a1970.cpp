// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a1970 FixedVector1281c90<TextValue12a1970, 8>::~FixedVector1281c90
// CI hash: 0x12a1970 ??1?$FixedVector1281c90@UTextValue12a1970@@$07@@QEAA@XZ
// 0x12a32d0 std::vector<TextValue12a1970, HookAllocator1281c90<TextValue12a1970>>::_Destroy
// CI hash: 0x12a32d0 ?_Destroy@?$vector@UTextValue12a1970@@V?$HookAllocator1281c90@UTextValue12a1970@@@@@std@@AEAAXPEAUTextValue12a1970@@0@Z
// 0x1442c80 std::vector<TextObject1443600, HookAllocator1281c90<TextObject1443600>>::_Destroy
// CI hash: 0x1442c80 ?_Destroy@?$vector@UTextObject1443600@@V?$HookAllocator1281c90@UTextObject1443600@@@@@std@@AEAAXPEAUTextObject1443600@@0@Z
// 0x1443600 FixedVector1281c90<TextObject1443600, 1>::~FixedVector1281c90
// CI hash: 0x1443600 ??1?$FixedVector1281c90@UTextObject1443600@@$00@@QEAA@XZ
// Adapted bodies: none.
#include "FixedVector1281c90_12a1970.h"

// The standard vector's own step that destroys a range of elements, for the two element types.
template void std::vector<TextValue12a1970, HookAllocator1281c90<TextValue12a1970>>::_Destroy(TextValue12a1970*, TextValue12a1970*);
template void std::vector<TextObject1443600, HookAllocator1281c90<TextObject1443600>>::_Destroy(TextObject1443600*, TextObject1443600*);

// Destroys the elements, in place or on the heap, and gives the heap block of the list back.
template TextValues12a1970::~FixedVector1281c90();

// The same for the elements that also hold an object.
template TextObjects1443600::~FixedVector1281c90();
