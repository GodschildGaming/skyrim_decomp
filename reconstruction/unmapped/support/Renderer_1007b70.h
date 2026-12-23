// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Renderer, Renderer::Init: CRASHLOGGER_PDB(59818@2026.10.24)
// g_RendererContext_tls_0x768, RendererContext, saved, RendererWindow, window, instance, procedure, icon, name, adapter, copyTargets, RendererOptions, width, height, x, y, output, interval, fullscreen, borderless, RendererClass, style, classExtra, windowExtra, cursor, background, menu, RendererRect, left, top, right, bottom, RendererBrush, RendererRegister, RendererSetRect, RendererAdjust, RendererCreate, RendererShow, RendererActivate, RendererFocus, RendererData, samples, unknown0c, mode, unknown22, unknown34, unknown60, color, view, unknown88, savedColor, savedView, unknownA68, g_RendererData, g_RendererWidth, g_RendererHeight, g_RendererClientWidth, g_RendererClientHeight, g_RendererCallback, RendererInitDevice, RendererInitTarget, RendererInitBlend, RendererInitDepth, RendererInitRaster, RendererInitSampler, RendererInitBuffers, RendererInitViews, RendererInitTextures, RendererQueryDesc, kind, flags, RendererDebug, Methods, unknown, setMode, methods, RendererDevice, query, createQuery, RendererFrame, unknown08, g_RendererDevice, g_RendererInterface, g_RendererQueries, g_RendererFrames, RendererState, dirty, texturesDirty, samplersDirty, depth, appliedDepth, stencil, mask, cull, fill, scissor, bias, blend, alpha, writeMask, unknownB4, address, filter, textures, ResetSlot, i, g_RendererState, g_RendererDefaults, g_RendererLabel, RendererApplyDefaults, RendererNotify, options, result, unknown00, initialized, handle, RendererContext::RendererContext, RendererContext::~RendererContext, RendererState::ResetSlot: GUESS(low)
#pragma once

extern __declspec(thread) unsigned g_RendererContext_tls_0x768;

struct RendererContext
{
    unsigned saved;
    RendererContext() : saved(g_RendererContext_tls_0x768) { g_RendererContext_tls_0x768 = 26; }
    ~RendererContext() { g_RendererContext_tls_0x768 = saved; }
};

struct RendererWindow
{
    void* window;
    void* instance;
    void* procedure;
    void* icon;
    const char* name;
    unsigned adapter;
    unsigned copyTargets;
};

struct RendererOptions
{
    int width, height, x, y;
    unsigned output, interval;
    bool fullscreen, borderless;
};

struct RendererClass
{
    unsigned style;
    void* procedure;
    int classExtra, windowExtra;
    void* instance;
    void* icon;
    void* cursor;
    void* background;
    const char* menu;
    const char* name;
};

struct RendererRect
{
    int left, top, right, bottom;
};

extern "C" {
__declspec(dllimport) void* RendererBrush(int);
__declspec(dllimport) unsigned short RendererRegister(RendererClass*);
__declspec(dllimport) int RendererSetRect(RendererRect*, int, int, int, int);
__declspec(dllimport) int RendererAdjust(RendererRect*, unsigned, int);
__declspec(dllimport) void* RendererCreate(unsigned, const char*, const char*, unsigned, int, int, int, int, void*, void*, void*, void*);
__declspec(dllimport) int RendererShow(void*, int);
__declspec(dllimport) int RendererActivate(void*);
__declspec(dllimport) void* RendererFocus(void*);
}

struct RendererData
{
    unsigned adapter, output, samples;
    char unknown0c[0x10];
    unsigned mode;
    bool fullscreen, borderless;
    char unknown22[14];
    unsigned interval;
    char unknown34[20];
    void* window;
    int x, y, width, height;
    char unknown60[0x18];
    void* color;
    void* view;
    char unknown88[0x9d0];
    void* savedColor;
    void* savedView;
    char unknownA68[0x1da0];
    const char* name;
    void* instance;
};

extern RendererData* g_RendererData;
extern int g_RendererWidth, g_RendererHeight, g_RendererClientWidth, g_RendererClientHeight;
extern void (*g_RendererCallback)();
void RendererInitDevice();
void RendererInitTarget(unsigned);
void RendererInitBlend();
void RendererInitDepth();
void RendererInitRaster();
void RendererInitSampler();
void RendererInitBuffers();
void RendererInitViews();
void RendererInitTextures();

struct RendererQueryDesc
{
    unsigned kind, flags;
};

struct RendererDebug
{
    struct Methods
    {
        void* unknown[12];
        void (*setMode)(RendererDebug*, unsigned);
    };
    Methods* methods;
};

struct RendererDevice
{
    struct Methods
    {
        int (*query)(RendererDevice*, const void*, RendererDebug**);
        void* unknown[23];
        int (*createQuery)(RendererDevice*, RendererQueryDesc*, void**);
    };
    Methods* methods;
};

struct RendererFrame
{
    void* query;
    char unknown08[72];
};

extern RendererDevice* g_RendererDevice;
extern const unsigned char g_RendererInterface[];
extern void* g_RendererQueries[64];
extern RendererFrame g_RendererFrames[6];

struct RendererState
{
    unsigned dirty, texturesDirty, samplersDirty;
    char unknown0c[0x7c];
    unsigned depth, appliedDepth, stencil, mask, cull, fill, scissor, bias;
    unsigned blend, alpha, writeMask;
    char unknownB4[8];
    unsigned address[16], filter[16];
    void* textures[16];

    void ResetSlot(unsigned i)
    {
        if (address[i]) {
            address[i] = 0;
            samplersDirty |= 1u << i;
        }
        if (filter[i] != 3) {
            filter[i] = 3;
            samplersDirty |= 1u << i;
        }
        if (textures[i]) {
            textures[i] = nullptr;
            texturesDirty |= 1u << i;
        }
    }
};

extern RendererState g_RendererState;
extern unsigned g_RendererDefaults;
extern const char g_RendererLabel[];
void RendererApplyDefaults(unsigned*);
void RendererNotify(const char*, unsigned);

class Renderer
{
public:
    void Init(RendererWindow* window, RendererOptions* options, void** result);
    char unknown00[0x33];
    bool initialized;
    char unknown34[0x24];
    void* handle;
};
