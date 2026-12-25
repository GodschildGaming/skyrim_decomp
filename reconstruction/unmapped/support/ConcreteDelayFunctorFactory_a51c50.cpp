// Source exposure: mixed (executable RTTI; community headers; the pinned image listing).
// Code origin: from the pinned image listing; the reference-count and smart-pointer helpers follow the merged unmapped/wrappers/BSTSmartPointerCreate.h (0xa50e60); the two classes sit in an unnamed namespace in the image; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa51c50 SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::SetScaleFunctor, 11>::Create
// CI hash: 0xa51c50 ?Create@?$ConcreteDelayFunctorFactory@VSetScaleFunctor@SkyrimScript@@$0L@@SkyrimScript@@UEBAXAEAV?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@@@@Z
// Adapted bodies: BSIntrusiveRefCounted::DecRef and the BSTSmartPointer helpers, after the merged unmapped/wrappers/BSTSmartPointerCreate.h
#include "ConcreteDelayFunctorFactory_a51c50.h"

// Puts a new functor in a_out, in place of the one held before.
template <class T, int kType>
void SkyrimScript::ConcreteDelayFunctorFactory<T, kType>::Create(BSTSmartPointer<DelayFunctor>& a_out) const
{
    a_out = BSTSmartPointer<T>(new T());
}

// The factory function that is compared.
template void SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::SetScaleFunctor, 11>::Create(BSTSmartPointer<SkyrimScript::DelayFunctor>&) const;
