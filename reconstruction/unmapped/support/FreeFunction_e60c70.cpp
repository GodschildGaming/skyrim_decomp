// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe60c70 Functione60c70
// Adapted bodies: none.
#include "FreeFunction_e60c70.h"

template<class T>
static inline void WriteField_e60c70(Writer_e60c70* writer, T field)
{
    writer->table->write_e60c70(writer, &field, sizeof(field));
}

// Write each record field separately to omit alignment padding.
void Functione60c70(const Record_e60c70* record, Writer_e60c70* writer)
{
    WriteField_e60c70(writer, record->first);
    WriteField_e60c70(writer, record->second);
    WriteField_e60c70(writer, record->flag);
    WriteField_e60c70(writer, record->last);
}
