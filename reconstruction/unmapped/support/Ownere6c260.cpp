// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xe6c260 Ownere6c260::Ownere6c260
// CI hash: 0xe6c260 ??0Ownere6c260@@QEAA@PEAVRenderere6c260@@@Z
// 0xe6c390 Ownere6c260::~Ownere6c260
// CI hash: 0xe6c390 ??1Ownere6c260@@UEAA@XZ
// 0xe6cb20 Ownere6c260::Unk_01
// CI hash: 0xe6cb20 ?Unk_01@Ownere6c260@@UEAAXPEAXH@Z
#include "Ownere6c260.h"

// Listens to the renderer.
Ownere6c260::Ownere6c260(Renderere6c260* a_renderer) :
    unk18(a_renderer)
{
    if (unk18.unk00) {
        unk18.unk00->Unk_0A(this);
    }
    unk20 = 1;
}

// Stops listening to the renderer.
Ownere6c260::~Ownere6c260()
{
    if (unk18.unk00) {
        unk18.unk00->Unk_0B(this);
    }
}

// Stops listening when the renderer goes away.
void Ownere6c260::Unk_01(void*, int a_event)
{
    if (unk18.unk00 && a_event == 2) {
        unk18.unk00->Unk_0B(this);
        unk18.Clear();
    }
}
