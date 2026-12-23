// Source exposure: mixed (target listing; permitted sibling reconstruction).
// Code origin: adapted Fallout 4 body and target-checked declarations.
// Adapted bodies: GFxLoaderImpl::UnRegisterLoadProcess from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_f_f4.cpp:78
// LoaderImpl, LoaderTask, LoadProcessList, LoadProcessNode, UnRegisterLoadProcess, LoadProcesses, LoadProcessesLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf69b0 GFxLoaderImpl::UnRegisterLoadProcess
#include "GFxLoaderImpl_df69b0.h"

// Unlinks the requested active load and frees its list node under the loader lock.
void GFxLoaderImpl::UnRegisterLoadProcess(GFxLoaderTask* task)
{
    GLock::Locker locker(&LoadProcessesLock);
    for (LoadProcessNode* node = LoadProcesses.next;
         node != reinterpret_cast<LoadProcessNode*>(&LoadProcesses); node = node->next)
    {
        if (node->value == task)
        {
            node->prev->next = node->next;
            node->next->prev = node->prev;
            g_globalHeap3275ae0->Free(node);
            break;
        }
    }
}
