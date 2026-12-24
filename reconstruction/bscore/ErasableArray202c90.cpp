// Source exposure: mixed (the pinned image listing; the sibling-derived array declarations of a merged unit).
// Code origin: original reconstruction from the pinned image listing; the iterator and Erase follow a merged declaration, see the header; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x202c90 ErasableArray202c90::Erase
// CI hash: 0x202c90 ?Erase@?$ErasableArray202c90@UElement202c90@@@@QEAA?AVIterator@1@AEBV21@@Z
// 0x2860f0 ErasableArray202c90::Erase
// CI hash: 0x2860f0 ?Erase@?$ErasableArray202c90@UElement2860f0@@@@QEAA?AVIterator@1@AEBV21@@Z
// 0x3258d0 ErasableArray202c90::Erase
// CI hash: 0x3258d0 ?Erase@?$ErasableArray202c90@UElement3258d0@@@@QEAA?AVIterator@1@AEBV21@@Z
// 0x3bb490 ErasableArray202c90::Erase
// CI hash: 0x3bb490 ?Erase@?$ErasableArray202c90@UElement3bb490@@@@QEAA?AVIterator@1@AEBV21@@Z
// 0x4d51c0 ErasableArray202c90::Erase
// CI hash: 0x4d51c0 ?Erase@?$ErasableArray202c90@UElement4d51c0@@@@QEAA?AVIterator@1@AEBV21@@Z
// 0x772980 ErasableArray202c90::Erase
// CI hash: 0x772980 ?Erase@?$ErasableArray202c90@UElement772980@@@@QEAA?AVIterator@1@AEBV21@@Z
// 0xebe460 ErasableArray202c90::Erase
// CI hash: 0xebe460 ?Erase@?$ErasableArray202c90@UElementebe460@@@@QEAA?AVIterator@1@AEBV21@@Z
// 0x1569c30 ErasableArray202c90::Erase
// CI hash: 0x1569c30 ?Erase@?$ErasableArray202c90@UElement1569c30@@@@QEAA?AVIterator@1@AEBV21@@Z
// Adapted bodies: none in this file; the copy constructor and the empty destructor of the iterator follow a sibling declaration, see its label in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ErasableArray202c90.h"

// The arrays whose erase step the image keeps out of line; the body is in the template.
template ErasableArray202c90<Element202c90>::Iterator ErasableArray202c90<Element202c90>::Erase(const Iterator&);
template ErasableArray202c90<Element2860f0>::Iterator ErasableArray202c90<Element2860f0>::Erase(const Iterator&);
template ErasableArray202c90<Element3258d0>::Iterator ErasableArray202c90<Element3258d0>::Erase(const Iterator&);
template ErasableArray202c90<Element3bb490>::Iterator ErasableArray202c90<Element3bb490>::Erase(const Iterator&);
template ErasableArray202c90<Element4d51c0>::Iterator ErasableArray202c90<Element4d51c0>::Erase(const Iterator&);
template ErasableArray202c90<Element772980>::Iterator ErasableArray202c90<Element772980>::Erase(const Iterator&);
template ErasableArray202c90<Elementebe460>::Iterator ErasableArray202c90<Elementebe460>::Erase(const Iterator&);
template ErasableArray202c90<Element1569c30>::Iterator ErasableArray202c90<Element1569c30>::Erase(const Iterator&);
