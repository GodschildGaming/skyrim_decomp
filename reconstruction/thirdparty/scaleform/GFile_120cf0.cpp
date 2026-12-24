// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class names from the executable's RTTI, declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x120cf0 GFile::GFile
// CI hash: 0x120cf0 ??0GFile@@QEAA@XZ
// 0x121690 GRefCountBase<GFile, 2>::GRefCountBase
// CI hash: 0x121690 ??0?$GRefCountBase@VGFile@@$01@@QEAA@XZ
// 0x1218e0 GRefCountBaseStatImpl<GRefCountImpl, 2>::GRefCountBaseStatImpl
// CI hash: 0x1218e0 ??0?$GRefCountBaseStatImpl@VGRefCountImpl@@$01@@QEAA@XZ
// 0x121970 GRefCountImpl::GRefCountImpl
// CI hash: 0x121970 ??0GRefCountImpl@@QEAA@XZ
// Adapted bodies: none.
#include "GFile_120cf0.h"

// Starts an object with one reference.
GRefCountImpl::GRefCountImpl()
{
}

// Starts an object of statistics category 2 with one reference.
template GRefCountBaseStatImpl<GRefCountImpl, 2>::GRefCountBaseStatImpl();

// Starts the reference counted part of a file object with one reference.
template GRefCountBase<GFile, 2>::GRefCountBase();

// Starts a file object with one reference.
GFile::GFile()
{
}
