// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdb8900 Object_db8900<0x13>::Object_db8900
// CI hash: 0xdb8900 ??0?$Object_db8900@$0BD@@@QEAA@PEAUSource_db8900@@@Z
// 0xdbfbf0 Object_db8900<0x1B>::Object_db8900
// CI hash: 0xdbfbf0 ??0?$Object_db8900@$0BL@@@QEAA@PEAUSource_db8900@@@Z
// 0xdc3c70 Object_db8900<0x15>::Object_db8900
// CI hash: 0xdc3c70 ??0?$Object_db8900@$0BF@@@QEAA@PEAUSource_db8900@@@Z
// 0xdc67d0 Object_db8900<0x9B>::Object_db8900
// CI hash: 0xdc67d0 ??0?$Object_db8900@$0JL@@@QEAA@PEAUSource_db8900@@@Z
// 0xdd16a0 Object_db8900<0x16>::Object_db8900
// CI hash: 0xdd16a0 ??0?$Object_db8900@$0BG@@@QEAA@PEAUSource_db8900@@@Z
// Adapted bodies: none.
#include "Object_db8900.h"

// Sets the part up from the built-in object of the same type.
template <std::uint32_t kType>
Object_db8900<kType>::Object_db8900(Source_db8900* a_source) : CopyBase_db8900(a_source)
{
    part.CopyPrototype(a_source, kType);
}

template Object_db8900<0x13>::Object_db8900(Source_db8900*);
template Object_db8900<0x1B>::Object_db8900(Source_db8900*);
template Object_db8900<0x15>::Object_db8900(Source_db8900*);
template Object_db8900<0x9B>::Object_db8900(Source_db8900*);
template Object_db8900<0x16>::Object_db8900(Source_db8900*);
