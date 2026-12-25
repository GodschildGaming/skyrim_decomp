// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x100d3f0 (reconstruction/bsshader/Renderer_100d3f0.cpp).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSGraphics, Renderer: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererShadowState, stateUpdateFlags, vertexDesc, topology: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// DrawTriangleListWithDynamicStream, DynamicTriShape, vertexBuffer, indexBuffer, UpdateRendererState, g_rendererContext, g_shadowState, g_dynamicBuffers, g_currentDynamicBufferIndex, unknown04, unknown348, kDirtyVertexDesc, kDirtyPrimitiveTopology, kTopologyTriangleList, a_shape, a_startIndex, a_triangleCount, a_dynamicOffset, a_isCompute: GUESS(low)
// ID3D11DeviceContext, ID3D11Buffer, DXGI_FORMAT: GUESS(low) STANDIN
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

struct ID3D11Buffer;

enum DXGI_FORMAT : std::uint32_t
{
    DXGI_FORMAT_R16_UINT = 57
};

// The front of the device context's table, up to the last slot used here.
struct ID3D11DeviceContext
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void UnknownSlot7() = 0;
    virtual void UnknownSlot8() = 0;
    virtual void UnknownSlot9() = 0;
    virtual void UnknownSlot10() = 0;
    virtual void UnknownSlot11() = 0;
    virtual void DrawIndexed(std::uint32_t a_indexCount, std::uint32_t a_startIndexLocation,
                             std::int32_t a_baseVertexLocation) = 0;  // 12
    virtual void UnknownSlot13() = 0;
    virtual void UnknownSlot14() = 0;
    virtual void UnknownSlot15() = 0;
    virtual void UnknownSlot16() = 0;
    virtual void UnknownSlot17() = 0;
    virtual void IASetVertexBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers,
                                    ID3D11Buffer* const* a_vertexBuffers, const std::uint32_t* a_strides,
                                    const std::uint32_t* a_offsets) = 0;  // 18
    virtual void IASetIndexBuffer(ID3D11Buffer* a_indexBuffer, DXGI_FORMAT a_format,
                                  std::uint32_t a_offset) = 0;  // 19
};

void UpdateRendererState(bool a_isCompute);

namespace BSGraphics
{
    constexpr std::uint32_t kDirtyVertexDesc = 0x400;
    constexpr std::uint32_t kDirtyPrimitiveTopology = 0x800;
    constexpr std::uint32_t kTopologyTriangleList = 4;

    struct DynamicTriShape
    {
        ID3D11Buffer* vertexBuffer;  // 00
        ID3D11Buffer* indexBuffer;   // 08
        std::uint64_t vertexDesc;    // 10
    };
    static_assert(offsetof(DynamicTriShape, vertexDesc) == 0x10, "vertexDesc offset");

    struct RendererShadowState
    {
        std::uint32_t stateUpdateFlags;  // 000
        std::uint8_t  unknown04[0x33C];  // 004
        std::uint64_t vertexDesc;        // 340
        std::uint8_t  unknown348[0x10];  // 348
        std::uint32_t topology;          // 358
    };
    static_assert(offsetof(RendererShadowState, vertexDesc) == 0x340, "vertexDesc offset");
    static_assert(offsetof(RendererShadowState, topology) == 0x358, "topology offset");

    extern ID3D11DeviceContext* g_rendererContext;
    extern RendererShadowState  g_shadowState;
    extern ID3D11Buffer*        g_dynamicBuffers[3];
    extern std::uint32_t        g_currentDynamicBufferIndex;

    class Renderer
    {
    public:
        void DrawTriangleListWithDynamicStream(DynamicTriShape* a_shape, void*, std::uint32_t a_startIndex,
                                               std::uint32_t a_triangleCount, std::uint32_t a_dynamicOffset);  // compared: 0x100c850
    };
}
