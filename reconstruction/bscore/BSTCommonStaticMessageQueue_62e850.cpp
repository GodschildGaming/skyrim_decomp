// Source exposure: mixed (the image's RTTI and listing; community declarations through BSTSmartPointer.h).
// Code origin: the member is written from the pinned image listing; the smart pointer is that of reconstruction/bscore/BSTSmartPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62e850 BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8>::Function62e850
// CI hash: 0x62e850 ?Function62e850@?$BSTCommonStaticMessageQueue@V?$BSTSmartPointer@VRequest@saveload@bgs@@@@$07@@QEAA_NAEAV?$BSTSmartPointer@VRequest@saveload@bgs@@@@@Z
// Adapted bodies: none
#include "BSTCommonStaticMessageQueue_62e850.h"

// Moves the oldest value into a_value and returns true; returns false when the ring is empty.
template <class T, std::uint32_t N>
bool BSTCommonStaticMessageQueue<T, N>::Function62e850(T& a_value)
{
    const bool hasValue = size != 0;
    if (hasValue) {
        T& held = queue[head];
        AssignReference62e850(a_value, held.ptr);
        held.~T();
        head = (head + 1) % N;
        --size;
        return hasValue;
    }
    return false;
}

template bool BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8>::Function62e850(BSTSmartPointer<bgs::saveload::Request>&);
