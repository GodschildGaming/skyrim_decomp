// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6bc50 Functione6bc50
// Adapted bodies: none.
#include "FreeFunction_e6bc50.h"

// Write each strided row to the destination and release the writer.
bool Functione6bc50(Rows_e6bc50* rows, void* destination, unsigned format, Factory_e6bc50* factory)
{
    auto* writer = factory->methods_e6bc50->Open_e6bc50(factory, destination, rows->width_e6bc50, rows->count_e6bc50, format);
    for (unsigned i = 0; i < rows->count_e6bc50; ++i) {
        writer->Write_e6bc50(rows->data_e6bc50 + i * rows->stride_e6bc50);
    }
    delete writer;
    return true;
}
