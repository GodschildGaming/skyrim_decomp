// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6b1a0 Functione6b1a0
// Adapted bodies: none.
#include "FreeFunction_e6b1a0.h"

// Open a reader through the factory, allocate an image, and read each scanline.
Imagee6b1a0* Functione6b1a0(void* a_input, Factorye6b1a0* a_factory, void* a_heap)
{
    Readere6b1a0* reader = a_factory->CreateReader(a_input);
    if (reader == nullptr)
    {
        return nullptr;
    }

    Imagee6b1a0* image;
    if (!reader->HasError())
    {
        image = CreateImagee6b1a0(2, reader->GetWidth(), reader->GetHeight(), a_heap);
        if (image != nullptr)
        {
            for (std::uint32_t row = 0; row < image->height; ++row)
            {
                if (reader->ReadLine(image->GetScanline(row)) == 0)
                {
                    image->Release();
                    image = nullptr;
                    break;
                }
            }
        }
    }
    else
    {
        image = nullptr;
    }

    delete reader;
    return image;
}
