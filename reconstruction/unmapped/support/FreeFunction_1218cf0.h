// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Writer1218cf0, Begin1218cf0, WriteFloat1218cf0, value, WriteShort1218cf0, WriteByte1218cf0, WriteInt1218cf0, Point1218cf0, x, y, z, Record1218cf0, tag, points, end, Function1218cf0, record, writer: GUESS(low)
#pragma once

struct Writer1218cf0 {
    virtual void Begin1218cf0() = 0;
    virtual void WriteFloat1218cf0(float value) = 0;
    virtual void WriteShort1218cf0(short value) = 0;
    virtual void WriteByte1218cf0(char value) = 0;
    virtual void WriteInt1218cf0(int value) = 0;
};

struct Point1218cf0 {
    float x, y, z;
};

struct Record1218cf0 {
    int tag;
    Point1218cf0 points[10];
    Point1218cf0 end;
};

void Function1218cf0(const Record1218cf0* record, Writer1218cf0* writer);
