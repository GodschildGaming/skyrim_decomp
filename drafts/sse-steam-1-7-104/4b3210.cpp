// Near miss: 87.94% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4b3210 BSTempEffectSimpleDecal::CollectTriangles
// Adapted bodies: none
#include "include/4b3210/BSTempEffectSimpleDecal_4b3210.h"

// Walks the shape's triangles, clips each one to the decal volume and adds what is left, until the
// decal takes no more.
void BSTempEffectSimpleDecal::CollectTriangles(BSTriShape* a_shape)
{
    if (a_shape->type != BSGeometry::Type::kTriShape) {
        return;
    }

    TriShapeRawData* const rawData = a_shape->rendererData->AcquireRawData();
    std::uint8_t* const vertices = rawData->rawVertexData;
    const std::uint64_t desc = a_shape->vertexDesc.desc;
    const std::uint32_t normalOffset = VertexLayout::GetNormalOffset(desc);
    const bool hasNormals = VertexLayout::HasNormals(desc);
    const std::uint8_t* const normals = hasNormals ? vertices + normalOffset : nullptr;
    const std::uint32_t vertexSize = VertexLayout::GetVertexSize(desc);
    const std::uint16_t* const indices = UsesLODBlendIndices(a_shape) ? Function2b2640() : rawData->rawIndexData;
    delete rawData;

    if (vertices && !normals) {
        return;
    }

    const std::uint32_t indexCount = a_shape->triangleCount * 3;
    if (unk158.capacity < indexCount) {
        unk158.SetCapacity(indexCount);
    }
    __m128 faceNormal;
    for (std::uint32_t i = 0; i < indexCount;) {
        std::uint32_t polygonIndices[9];
        __m128 positions[9];
        __m128 vertexNormals[9];

        const std::uint32_t first = indices[i++];
        const std::uint32_t second = indices[i++];
        const std::uint32_t third = indices[i++];
        const std::uint32_t firstOffset = first * vertexSize;
        const std::uint32_t secondOffset = second * vertexSize;
        const std::uint32_t thirdOffset = third * vertexSize;
        const __m128 p0 = LoadVertexPosition(vertices, firstOffset);
        const __m128 p1 = LoadVertexPosition(vertices, secondOffset);
        const __m128 p2 = LoadVertexPosition(vertices, thirdOffset);
        const __m128 firstEdge = _mm_sub_ps(p1, p0);
        const __m128 secondEdge = _mm_sub_ps(p2, p0);
        faceNormal = CrossProduct(firstEdge, secondEdge);

        polygonIndices[0] = first;
        polygonIndices[1] = second;
        polygonIndices[2] = third;
        positions[0] = p0;
        positions[1] = p1;
        positions[2] = p2;
        if (hasNormals) {
            const NiPoint3 firstNormal = DecodeByteNormal(*reinterpret_cast<const std::uint32_t*>(normals + firstOffset));
            const NiPoint3 secondNormal = DecodeByteNormal(*reinterpret_cast<const std::uint32_t*>(normals + secondOffset));
            const NiPoint3 thirdNormal = DecodeByteNormal(*reinterpret_cast<const std::uint32_t*>(normals + thirdOffset));
            vertexNormals[0] = ToVector(firstNormal);
            vertexNormals[1] = ToVector(secondNormal);
            vertexNormals[2] = ToVector(thirdNormal);
        } else {
            vertexNormals[0] = faceNormal;
            vertexNormals[1] = faceNormal;
            vertexNormals[2] = faceNormal;
        }

        const std::uint32_t count = ClipTriangle(&faceNormal, polygonIndices, positions, vertexNormals);
        if (count != 0 && !AddPolygon(count, polygonIndices, positions, vertexNormals)) {
            return;
        }
    }
}
