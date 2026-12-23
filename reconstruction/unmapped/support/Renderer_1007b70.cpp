// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1007b70 Renderer::Init
// CI hash: 0x1007b70 ?Init@Renderer@@QEAAXPEAURendererWindow@@PEAURendererOptions@@PEAPEAX@Z
// Adapted bodies: none.
#include "Renderer_1007b70.h"

// Set up the output window and device, reset render state and return the active handle.
void Renderer::Init(RendererWindow* window, RendererOptions* options, void** result)
{
    RendererContext context;
    g_RendererWidth = options->width;
    g_RendererHeight = options->height;
    g_RendererClientWidth = options->width;
    g_RendererClientHeight = options->height;
    g_RendererData->fullscreen = options->fullscreen;
    g_RendererData->borderless = options->borderless;
    g_RendererData->interval = options->interval;
    g_RendererData->x = options->x;
    g_RendererData->y = options->y;
    g_RendererData->adapter = window->adapter;
    g_RendererData->output = options->output;
    g_RendererData->samples = 1;
    g_RendererData->instance = window->instance;
    g_RendererData->name = window->name;

    RendererClass wc;
    wc.style = 3;
    wc.procedure = window->procedure;
    wc.classExtra = wc.windowExtra = 0;
    wc.instance = window->instance;
    wc.icon = window->icon;
    wc.cursor = nullptr;
    wc.background = RendererBrush(4);
    wc.menu = nullptr;
    wc.name = window->name;
    RendererRegister(&wc);

    unsigned style;
    if (g_RendererData->mode) {
        style = 0x80000000;
    } else {
        style = g_RendererData->borderless ? 0x80000000 : 0xc00000;
    }
    RendererRect rect;
    RendererSetRect(&rect, 0, 0, g_RendererClientWidth, g_RendererClientHeight);
    RendererAdjust(&rect, style, 0);
    g_RendererData->width = rect.right - rect.left;
    g_RendererData->height = rect.bottom - rect.top;
    if (window->window) {
        g_RendererData->window = window->window;
    } else {
        void* instance = window->instance;
        const int height = g_RendererData->height;
        const int width = g_RendererData->width;
        const int y = g_RendererData->y;
        const int x = g_RendererData->x;
        g_RendererData->window = RendererCreate(0, window->name, window->name, style,
            x, y, width, height,
            nullptr, nullptr, instance, nullptr);
    }
    RendererShow(g_RendererData->window, 5);
    RendererActivate(g_RendererData->window);
    RendererFocus(g_RendererData->window);

    RendererInitDevice();
    if (window->copyTargets) {
        RendererInitTarget(0);
        g_RendererData->savedColor = g_RendererData->color;
        g_RendererData->savedView = g_RendererData->view;
    }
    if (g_RendererCallback) {
        g_RendererCallback();
    }
    RendererInitBlend();
    RendererInitDepth();
    RendererInitRaster();
    RendererInitSampler();
    RendererInitBuffers();
    RendererInitViews();
    RendererInitTextures();

    {
// NOTE: Initialization assumes the interface query succeeds and supplies a valid pointer.
        RendererDebug* debug;
        g_RendererDevice->methods->query(g_RendererDevice, g_RendererInterface, &debug);
        debug->methods->setMode(debug, 2);
    }
    for (unsigned i = 0; i < 64; ++i) {
        RendererQueryDesc desc = {1, 0};
        g_RendererDevice->methods->createQuery(g_RendererDevice, &desc, &g_RendererQueries[i]);
    }
    for (unsigned i = 0; i < 6; ++i) {
        RendererQueryDesc desc = {};
        desc.kind = 3;
        g_RendererDevice->methods->createQuery(g_RendererDevice, &desc, &g_RendererFrames[i].query);
    }

    auto& state = g_RendererState;
    if (state.blend) {
        state.blend = 0;
        state.dirty |= 1u << 7;
    }
    if (state.alpha) {
        state.alpha = 0;
        state.dirty |= 1u << 7;
    }
    if (state.writeMask != 1) {
        state.writeMask = 1;
        state.dirty |= 1u << 7;
    }
    if (state.depth != 3) {
        state.depth = 3;
        if (state.appliedDepth != 3) {
            state.dirty |= 4;
        } else {
            state.dirty &= ~4u;
        }
    }
    if (state.stencil || state.mask != 255) {
        state.stencil = 0;
        state.mask = 255;
        state.dirty |= 8;
    }
    if (state.cull) {
        state.cull = 0;
        state.dirty |= 16;
    }
    if (state.fill != 1) {
        state.fill = 1;
        state.dirty |= 32;
    }
    if (state.scissor) {
        state.scissor = 0;
        state.dirty |= 64;
    }
    if (state.bias) {
        state.bias = 0;
        state.dirty |= 1u << 12;
    }
    for (unsigned i = 0; i < 8; ++i) {
        state.ResetSlot(i);
    }
    for (unsigned i = 8; i < 16; ++i) {
        state.ResetSlot(i);
    }
    RendererApplyDefaults(&g_RendererDefaults);
    initialized = true;
    *result = handle;
    RendererNotify(g_RendererLabel, 0);
}
