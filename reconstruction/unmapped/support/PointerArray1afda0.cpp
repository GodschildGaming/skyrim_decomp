// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1afda0 PointerArray1afda0<Object1afda0>::~PointerArray1afda0
// CI hash: 0x1afda0 ??1?$PointerArray1afda0@UObject1afda0@@@@QEAA@XZ
// 0x2d0e70 PointerArray1afda0<Object2d0e70>::~PointerArray1afda0
// CI hash: 0x2d0e70 ??1?$PointerArray1afda0@UObject2d0e70@@@@QEAA@XZ
// 0x5c4570 PointerArray1afda0<Object5c4570>::~PointerArray1afda0
// CI hash: 0x5c4570 ??1?$PointerArray1afda0@UObject5c4570@@@@QEAA@XZ
// 0x6ba5a0 PointerArray1afda0<Object6ba5a0>::~PointerArray1afda0
// CI hash: 0x6ba5a0 ??1?$PointerArray1afda0@UObject6ba5a0@@@@QEAA@XZ
// 0x78b6a0 PointerArray1afda0<Object78b6a0>::~PointerArray1afda0
// CI hash: 0x78b6a0 ??1?$PointerArray1afda0@UObject78b6a0@@@@QEAA@XZ
// Adapted bodies: none.
#include "PointerArray1afda0.h"

// Drops the references and gives the storage back.
template <class Object>
PointerArray1afda0<Object>::~PointerArray1afda0()
{
    if (ObjectPointer<Object>* item = static_cast<ObjectPointer<Object>*>(data)) {
        if (size) {
            for (std::size_t left = size; left; --left, ++item) {
                item->~ObjectPointer<Object>();
            }
        }
        Free();
        size = 0;
    }
}

template class PointerArray1afda0<Object1afda0>;
template class PointerArray1afda0<Object2d0e70>;
template class PointerArray1afda0<Object5c4570>;
template class PointerArray1afda0<Object6ba5a0>;
template class PointerArray1afda0<Object78b6a0>;
