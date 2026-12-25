// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkConvexVerticesShape::Unk_2F, bhkConvexVerticesShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkConvexVerticesShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// PrepareStorage, CopyArray: GUESS(low)
// 0x10ae460 bhkConvexVerticesShape::Unk_2F
// CI hash: 0x10ae460 ?Unk_2F@bhkConvexVerticesShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10ae700 bhkConvexVerticesShape::Unk_2E
// CI hash: 0x10ae700 ?Unk_2E@bhkConvexVerticesShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkConvexVerticesShape_10ae460.h"
#include "hkArrayUtil.h"

// Returns an array's storage once it has room for another array's elements; a larger one replaces it, without the old elements.
inline hkVector4* PrepareStorage(hkArray<hkVector4>& a_array, const hkArray<hkVector4>& a_in)
{
    const int kElementSize = static_cast<int>(sizeof(hkVector4));

    std::int32_t neededSize = a_in._size;
    if ((a_array._capacityAndFlags & hkArrayUtil::kCapacityMask) < neededSize) {
        if (a_array._capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(a_array._data, (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask) * kElementSize);
        }
        int numBytes = a_in._size * kElementSize;
        hkVector4* data = static_cast<hkVector4*>(hkContainerHeapAllocator::getAllocator().BufAlloc(numBytes));
        std::int32_t capacity = numBytes / kElementSize;
        a_array._data = data;
        a_array._capacityAndFlags = capacity;
        return data;
    }
    return a_array._data;
}

// Makes an array equal to another.
inline void CopyArray(hkArray<hkVector4>& a_out, const hkArray<hkVector4>& a_in)
{
    hkVector4* out = PrepareStorage(a_out, a_in);
    std::int32_t size = a_in._size;
    a_out._size = size;
    const hkVector4* in = a_in._data;
    for (std::int32_t i = 0; i < size; ++i) {
        CopyVector(out[i], in[i]);
    }
}

// Copies the settings of the Havok hull, if there is one.
inline void bhkConvexVerticesShape::CopyCinfo(bhkConvexVerticesShapeCinfo* a_info)
{
    bhkConvexShape::CopyCinfo(a_info);

    const hkpConvexVerticesShape* hull = GetHavokObject<hkpConvexVerticesShape>(*this);
    if (hull) {
        hull->Functionc3abd0(a_info->unk08);
        CopyArray(a_info->unk18, hull->GetUnk78());
    }
}

// Returns the convex hull settings, created on first use.
bhkCinfo* bhkConvexVerticesShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkConvexVerticesShapeCinfo* newInfo = NewCinfo<bhkConvexVerticesShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok hull from the wrapper's settings.
void bhkConvexVerticesShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkConvexVerticesShapeCinfo* info = static_cast<bhkConvexVerticesShapeCinfo*>(a_cinfo);
    SpacedVectors vectors;
    vectors.count = info->unk08._size;
    vectors.stride = static_cast<std::int32_t>(sizeof(hkVector4));
    vectors.vectors = info->unk08._data;
    AttachHavokObject(*this, new hkpConvexVerticesShape(vectors, info->unk18, info->radius));
    Unk_31(info);
}
