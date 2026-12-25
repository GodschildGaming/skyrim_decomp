// Source exposure: mixed (the executable's RTTI; the pinned image listing; sibling source through reconstruction/unmapped/support/AlarmPackage_7b8740.h).
// Code origin: the destructor and the list loop adapted from the merged twin unmapped/support/AlarmPackage_7b8740.cpp; the constructor from the pinned image listing, its list insertion shaped like the sibling source cited below
// Adapted bodies: AlarmList::AddHead (in the header), shaped like BSSimpleList<T>::AddHead in fnv_decomp; AlarmList::RemoveAll (in the header) and AlarmPackage::~AlarmPackage, from the merged reconstruction/unmapped/support/AlarmPackage_7b8740.h and .cpp, which shapes the loop like BSSimpleList<T>::RemoveAll in the sibling sources cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:81
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: CC0-1.0
// 0x7b7e70 AlarmPackage::AlarmPackage
// CI hash: 0x7b7e70 ??0AlarmPackage@@QEAA@PEAX@Z
// 0x7b7ee0 AlarmPackage::~AlarmPackage
// CI hash: 0x7b7ee0 ??1AlarmPackage@@UEAA@XZ
#include "AlarmPackage_7b7e70.h"

// Starts the package with the crime it is raised for, if there is one.
AlarmPackage::AlarmPackage(void* a_crime)
{
    crimes.AddHead(a_crime);
    flagF0 = 0;
}

// Empties the list of crimes before the list and the base package go away.
AlarmPackage::~AlarmPackage()
{
    crimes.RemoveAll(nullptr, nullptr);
}
