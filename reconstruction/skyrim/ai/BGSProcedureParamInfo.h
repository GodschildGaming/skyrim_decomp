// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureParamInfo, QInstanceS, Instance: SYMBOLS(tesv-2013-map)
// IPackageDataAIWorldLocationHandle, IAITarget, BGSPackageDataLocation, BGSPackageDataRef, BGSPackageDataBool, BGSPackageDataTopic: EXE_RTTI
// name, type, required, Value, Data: GUESS(low)
#pragma once
#include <cstddef>
#include "BGSPackageDataTypeCheck.h"

class IPackageDataAIWorldLocationHandle;
class IAITarget;
class BGSPackageDataLocation;
class BGSPackageDataRef;
class BGSPackageDataBool;
class BGSPackageDataTopic;

// One parameter of a package procedure.
struct BGSProcedureParamInfo
{
    const char* name;                   // 00
    const IPackageDataTypeCheck* type;  // 08; accepts or rejects the data given for the parameter
    bool required;                      // 10
};
static_assert(sizeof(BGSProcedureParamInfo) == 0x18, "BGSProcedureParamInfo size");
static_assert(offsetof(BGSProcedureParamInfo, required) == 0x10, "BGSProcedureParamInfo::required offset");

// The one checker of its kind. In the map this is a static member of BGSPackageDataTypeCheck; the merged class
// does not declare it.
template <class Value, class Data>
inline const BGSPackageDataTypeCheck<Value, Data>* QInstanceS()
{
    static BGSPackageDataTypeCheck<Value, Data> Instance;
    return &Instance;
}

// The same function for three kinds of checker, called out of line by the parameter tables.
const BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>* QInstanceS_4732d0();
const BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>* QInstanceS_472ad0();
const BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>* QInstanceS_45ee70();
