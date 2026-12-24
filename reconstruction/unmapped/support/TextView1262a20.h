// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextView1262a20, TextView1262a40, TextView1262a60, TextView1262a80, TextView1262aa0, TextView1262ac0, TextView1262ae0, TextView1262b00, TextView1277e70, TextView127f980, TextView1287790, TextView12877b0, TextView12877d0, TextView12877f0, TextView12a0900, TextView12f27a0, TextView1362700, TextView138caa0, TextView138cac0, TextView138cae0, TextView138cb00, TextView141c900, TextView145df10, TextView145df30, TextView145df50, TextView145df70: GUESS(low) STANDIN; named after their addresses
// TextBuffer1262a20, TextBuffer1262a40, TextBuffer1262a60, TextBuffer1262a80, TextBuffer1262aa0, TextBuffer1262ac0, TextBuffer1262ae0, TextBuffer1262b00, TextBuffer1277e70, TextBuffer127f980, TextBuffer1287790, TextBuffer12877b0, TextBuffer12877d0, TextBuffer12877f0, TextBuffer12a0900, TextBuffer12f27a0, TextBuffer1362700, TextBuffer138caa0, TextBuffer138cac0, TextBuffer138cae0, TextBuffer138cb00, TextBuffer141c900, TextBuffer145df10, TextBuffer145df30, TextBuffer145df50, TextBuffer145df70: GUESS(low) STANDIN
// GetData, GetSize, data, inlineEnd, size, local, a_buffer, a_data, a_size: GUESS(low)
// unk10: GUESS(low); named by offset
#pragma once

#include <cstdint>

// Text buffers with room for short texts, and views of them.
struct TextBuffer1262a20
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView1262a20
{
    TextView1262a20(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView1262a20(const TextBuffer1262a20& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer1262a40
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView1262a40
{
    TextView1262a40(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView1262a40(const TextBuffer1262a40& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer1262a60
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView1262a60
{
    TextView1262a60(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView1262a60(const TextBuffer1262a60& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer1262a80
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView1262a80
{
    TextView1262a80(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView1262a80(const TextBuffer1262a80& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer1262aa0
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView1262aa0
{
    TextView1262aa0(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView1262aa0(const TextBuffer1262aa0& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer1262ac0
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView1262ac0
{
    TextView1262ac0(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView1262ac0(const TextBuffer1262ac0& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer1262ae0
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView1262ae0
{
    TextView1262ae0(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView1262ae0(const TextBuffer1262ae0& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer1262b00
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView1262b00
{
    TextView1262b00(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView1262b00(const TextBuffer1262b00& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer1277e70
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView1277e70
{
    TextView1277e70(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView1277e70(const TextBuffer1277e70& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer127f980
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView127f980
{
    TextView127f980(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView127f980(const TextBuffer127f980& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer1287790
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView1287790
{
    TextView1287790(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView1287790(const TextBuffer1287790& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer12877b0
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView12877b0
{
    TextView12877b0(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView12877b0(const TextBuffer12877b0& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer12877d0
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView12877d0
{
    TextView12877d0(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView12877d0(const TextBuffer12877d0& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer12877f0
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView12877f0
{
    TextView12877f0(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView12877f0(const TextBuffer12877f0& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer12a0900
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView12a0900
{
    TextView12a0900(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView12a0900(const TextBuffer12a0900& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer12f27a0
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView12f27a0
{
    TextView12f27a0(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView12f27a0(const TextBuffer12f27a0& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer1362700
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView1362700
{
    TextView1362700(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView1362700(const TextBuffer1362700& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer138caa0
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView138caa0
{
    TextView138caa0(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView138caa0(const TextBuffer138caa0& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer138cac0
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView138cac0
{
    TextView138cac0(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView138cac0(const TextBuffer138cac0& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer138cae0
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView138cae0
{
    TextView138cae0(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView138cae0(const TextBuffer138cae0& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer138cb00
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView138cb00
{
    TextView138cb00(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView138cb00(const TextBuffer138cb00& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer141c900
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView141c900
{
    TextView141c900(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView141c900(const TextBuffer141c900& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer145df10
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView145df10
{
    TextView145df10(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView145df10(const TextBuffer145df10& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer145df30
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView145df30
{
    TextView145df30(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView145df30(const TextBuffer145df30& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer145df50
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView145df50
{
    TextView145df50(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView145df50(const TextBuffer145df50& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};

struct TextBuffer145df70
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;        // 00
    char*         inlineEnd;   // 08
    std::uint64_t unk10;       // 10
    std::uint64_t size;        // 18
    char          local[8];    // 20
};

struct TextView145df70
{
    TextView145df70(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView145df70(const TextBuffer145df70& a_buffer);

    const char*   data;  // 00
    std::uint64_t size;  // 08
};
