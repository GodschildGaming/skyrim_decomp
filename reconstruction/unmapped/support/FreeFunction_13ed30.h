// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Point13ed30, tag, x, y, z, operator, other, newZ, newY, newX, newTag, this, Payload13ed30, storage, Record13ed30, kind, start, end, index, payload, flags, owner, id, copyPayload13ed30, Function13ed30, out, source: GUESS(low)
#pragma once

struct Point13ed30 {
    float tag, x, y, z;

    Point13ed30& operator=(const Point13ed30& other)
    {
        const float newZ = other.z;
        const float newY = other.y;
        const float newX = other.x;
        const float newTag = other.tag;
        tag = newTag;
        x = newX;
        y = newY;
        z = newZ;
        return *this;
    }
};

struct Payload13ed30 {
    char storage[24];
};

struct Record13ed30 {
    unsigned kind;
    Point13ed30 start, end;
    unsigned index;
    Payload13ed30 payload;
    unsigned char flags;
    void* owner;
    unsigned id;
};

void copyPayload13ed30(Payload13ed30*, const Payload13ed30*);

Record13ed30* Function13ed30(Record13ed30* out, const Record13ed30* source);  // compared: 0x13ed30
