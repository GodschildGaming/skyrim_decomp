// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13ce4d0 InlineStore13ce4d0<Element13ce4d0>::Delete
// CI hash: 0x13ce4d0 ?Delete@?$InlineStore13ce4d0@UElement13ce4d0@@@@SAXPEAV1@@Z
// 0x13ce580 InlineStore13ce4d0<Element13ce580>::Delete
// CI hash: 0x13ce580 ?Delete@?$InlineStore13ce4d0@UElement13ce580@@@@SAXPEAV1@@Z
// 0x1431020 InlineStore13ce4d0<Element1431020>::Delete
// CI hash: 0x1431020 ?Delete@?$InlineStore13ce4d0@UElement1431020@@@@SAXPEAV1@@Z
// 0x1431350 InlineStore13ce4d0<Element1431350>::Delete
// CI hash: 0x1431350 ?Delete@?$InlineStore13ce4d0@UElement1431350@@@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "InlineStore13ce4d0.h"

// One deleter for each element type; the body is in the template.
template void InlineStore13ce4d0<Element13ce4d0>::Delete(InlineStore13ce4d0<Element13ce4d0>*);
template void InlineStore13ce4d0<Element13ce580>::Delete(InlineStore13ce4d0<Element13ce580>*);
template void InlineStore13ce4d0<Element1431020>::Delete(InlineStore13ce4d0<Element1431020>*);
template void InlineStore13ce4d0<Element1431350>::Delete(InlineStore13ce4d0<Element1431350>*);
