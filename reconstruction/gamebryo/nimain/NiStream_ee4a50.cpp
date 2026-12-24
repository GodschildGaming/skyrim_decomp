// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee4a50 NiStream_ee4a50::SaveLink
// CI hash: 0xee4a50 ?SaveLink@NiStream_ee4a50@@QEAAXPEBUStreamLink_ee4a50@@@Z
// 0xee7140 NiStream_ee4a50::ReadString
// CI hash: 0xee7140 ?ReadString@NiStream_ee4a50@@QEAAXPEAD@Z
// 0xee7040 NiStream_ee4a50::FreeLoadData
// CI hash: 0xee7040 ?FreeLoadData@NiStream_ee4a50@@QEAAXXZ
// 0xee4720 NiStream_ee4a50::BackgroundLoadProcedure::ThreadProcedure
// CI hash: 0xee4720 ?ThreadProcedure@BackgroundLoadProcedure@NiStream_ee4a50@@UEAAIXZ
// Adapted bodies: none.
#include "NiStream_ee4a50.h"

// Writes the index of the linked object, or the constant for a null link.
void NiStream_ee4a50::SaveLink(const StreamLink_ee4a50* a_link)
{
    if (IsNullLink_ee4a50(a_link)) {
        output->Write(&g_nullLink_ee4a50);
    } else {
        const std::uint32_t index = GetLinkIndex(a_link->object);
        output->Write(&index);
    }
}

// Reads a length and that many characters, and ends the text with a zero.
void NiStream_ee4a50::ReadString(char* a_text)
{
    std::uint32_t length;
    input->Read(&length, 1);
    input->Read(a_text, length);
    a_text[length] = 0;
}

// Clears the load state under the lock.
void NiStream_ee4a50::FreeLoadData()
{
    EnterCriticalSection(&g_loadLock_ee4a50);
    loadState.Clear();
    loadedBytes = 0;
    pendingBytes = 0;
    LeaveCriticalSection(&g_loadLock_ee4a50);
}

// Loads the stream on its own thread, from the file or from the open input, and reports that it is done.
std::uint32_t NiStream_ee4a50::BackgroundLoadProcedure::ThreadProcedure()
{
    NiStream_ee4a50* const loading = stream;
    if (!loading->input) {
        loading->loadResult = loading->LoadFile(loading->fileName);
    } else {
        loading->loadResult = loading->LoadInput();
    }
    loading->OnLoaded();
    g_loadSemaphore_ee4a50.Signal();
    return 0;
}
