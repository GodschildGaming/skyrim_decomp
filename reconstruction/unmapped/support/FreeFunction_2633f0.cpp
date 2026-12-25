// 0x2633f0 Function2633f0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_2633f0.h"

// Parses optional 0x4D414E44, 0x4D414E46, and 0x4453464C subrecords from file into obj and returns true.
// NOTE: original function does not check obj or file for null.
bool Function2633f0(Obj_2633f0* obj, TESFile_2633f0* file)
{
    if (GetCurrentSubRecordType_2633f0(file) == 0x4D414E44u) {
        SeekNextSubrecord_2633f0(file);
    }
    if (GetCurrentSubRecordType_2633f0(file) == 0x4D414E46u) {
        LoadField48_2633f0(obj->field48, file);
        SeekNextSubrecord_2633f0(file);
    }
    if (GetCurrentSubRecordType_2633f0(file) == 0x4453464Cu) {
        {
            SubBuf_2633f0 buf(file->subSize2A0);
            buf.flags18 = file->flags298;
            if (ReadSubrecord_2633f0(file, buf.data00, buf.size08)) {
                ProcessSubBuf_2633f0(obj->field10, &buf);
            }
        }
        SeekNextSubrecord_2633f0(file);
    }
    return true;
}
