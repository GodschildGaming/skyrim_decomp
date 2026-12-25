// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1600640 LoadOrderEntry::SetUpText
// 0x1600d50 LoadOrderEntry::~LoadOrderEntry
// Adapted bodies: UIShapeRef::operator=, through UI_Text.h, treated as adapted: shaped like GPtr::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110, MIT); UIPictureRef::~UIPictureRef and UISharedPicture::Release, through UIPictureRef.h, treated as adapted: shaped like NiPointer::~NiPointer and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/N/NiRefObject.cpp:28, MIT)
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x1600640 ?SetUpText@LoadOrderEntry@@QEAAXPEAVUI_Text@@IH@Z
// CI hash: 0x1600d50 ??1LoadOrderEntry@@UEAA@XZ
#include "LoadOrderEntry.h"

// Gives a text the letters of a line. The second argument is not used.
void LoadOrderEntry::SetUpText(UI_Text* a_text, std::uint32_t a_unk, std::int32_t a_size)
{
    a_text->ResetFont();
    a_text->SetFontSize(static_cast<float>(a_size));
    a_text->SetStyle(0);
    a_text->SetUnkA4(0);
}

// Destroys the content when it belongs to the line.
LoadOrderEntry::~LoadOrderEntry()
{
    if (ownsContent) {
        delete content;
    }
}
