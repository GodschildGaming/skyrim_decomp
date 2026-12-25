// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x100d3f0 (reconstruction/bsshader/Renderer_100d3f0.cpp).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x100c850 BSGraphics::Renderer::DrawTriangleListWithDynamicStream
// Adapted bodies: the compared body, from its twin 0x100d3f0 (reconstruction/bsshader/Renderer_100d3f0.cpp)
// CI hash: 0x100c850 ?DrawTriangleListWithDynamicStream@Renderer@BSGraphics@@QEAAXPEAUDynamicTriShape@2@PEAXIII@Z
#include "Renderer_100c850.h"

namespace BSGraphics
{
    // Draws indexed triangles from the shape's own vertices and the current dynamic buffer, read at the given offset.
    void Renderer::DrawTriangleListWithDynamicStream(DynamicTriShape* a_shape, void*, std::uint32_t a_startIndex,
                                                     std::uint32_t a_triangleCount, std::uint32_t a_dynamicOffset)
    {
        if (g_shadowState.vertexDesc != a_shape->vertexDesc) {
            g_shadowState.vertexDesc = a_shape->vertexDesc;
            g_shadowState.stateUpdateFlags |= kDirtyVertexDesc;
        }
        if (g_shadowState.topology != kTopologyTriangleList) {
            g_shadowState.topology = kTopologyTriangleList;
            g_shadowState.stateUpdateFlags |= kDirtyPrimitiveTopology;
        }
        UpdateRendererState(false);

        g_rendererContext->IASetIndexBuffer(a_shape->indexBuffer, DXGI_FORMAT_R16_UINT, 0);

        // The low byte of the vertex description holds both strides, each as a count of dwords.
        std::uint64_t vertexDesc = a_shape->vertexDesc;
        std::uint32_t strides[2] = {
            static_cast<std::uint32_t>((vertexDesc << 2) & 0x3C),
            static_cast<std::uint32_t>((vertexDesc >> 2) & 0x3C)
        };
        std::uint32_t offsets[2] = { 0, a_dynamicOffset };
        ID3D11Buffer* buffers[2] = {
            a_shape->vertexBuffer,
            g_dynamicBuffers[g_currentDynamicBufferIndex]
        };

        g_rendererContext->IASetVertexBuffers(0, 2, buffers, strides, offsets);
        g_rendererContext->DrawIndexed(a_triangleCount * 3, a_startIndex, 0);
    }
}
