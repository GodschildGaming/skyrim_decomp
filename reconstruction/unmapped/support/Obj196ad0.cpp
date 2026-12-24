// Source exposure: mixed (community lock declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x196ad0 Obj196ad0::Function196ad0
// CI hash: 0x196ad0 ?Function196ad0@Obj196ad0@@QEAAXXZ
// Adapted bodies: none
#include "Obj196ad0.h"

#include "../../bscore/Unlock118990.h"

// Unless the state global holds the skipped value, gathers the loading counts. With work pending it
// formats a progress line; with none it restores the window title, once, after such a line.
void Obj196ad0::Function196ad0()
{
    if (g_state196ad0 != kSkippedState196ad0)
    {
        std::int32_t references;
        {
            BSReadLockGuard guard(lock);
            references = unk14 - unk18;
        }
        const Obj196ad0Thread* const loaderThread = thread;
        const std::uint32_t          background = loaderThread->unk70->Count() + loaderThread->unk68;
        const std::int32_t tasks = g_manager196ad0->TaskCount();
        const std::int32_t postProcessing = g_manager196ad0->postProcessing->Count();

        if (tasks == 0 && background == 0 && references == 0 && postProcessing == 0)
        {
            if (g_titleNeedsReset196ad0)
            {
                g_titleNeedsReset196ad0 = false;
                SetWindowTextA(g_windowData196ad0->window, g_windowTitle196ad0);
            }
        }
        else
        {
            // NOTE: original formats the progress line and then does not use it.
            char text[kTextSize196ad0];
            Unlock118990::Function118990(text, kTextSize196ad0, gProgressFormat196ad0, references, background, tasks, postProcessing);
            g_titleNeedsReset196ad0 = true;
        }
    }
}
