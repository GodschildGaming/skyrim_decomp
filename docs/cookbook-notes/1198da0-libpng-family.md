# 0x1198da0 png_read_rows

<!-- tags: method/binding, wall/inlining -->

- Function: 0x1198da0 png_read_rows
- Label: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
- Outcome: fixed
- Cause: inlining
- Best score: 50 of 50 functions of the family pass the local compare
- Attempts: 3

## What differed
The PNG functions between about 0x1196a20 and 0x11b06d0 are libpng 1.2.18 in its default configuration. The compiler decides
most: with the v141 compiler (19.16) fewer than half of the library's functions agree, with the VS 2015 Update 2 compiler
(19.00.23918, recipe `msvc-19.00.23918-o2-gs.json`) about four in five do. The source can be compiled as C++ without a change in
nearly every function. The functions of one upstream file stand next to each other in alphabetical order, which tells apart functions
with the same code.

## Spellings tried that did not help
- Configurations without console output, without stdio, or without the progressive reader, and the fast floating-point model: each
  gives fewer equal functions than the default configuration.
- Declaring the small callees of the same upstream file only: the chunk writers and readers stay too short, because the library's
  compiler expanded `png_crc_read`, `png_get_uint_16`, `png_save_uint_16`, `png_write_chunk_start` and others in them.

## Spelling that fixed it
Take the upstream function as it is, with the shared types once in one header, and resolve the conditional blocks for the default
configuration. For the chunk functions (not in this change) the small callees also have to be defined in the same unit, as
`inline` functions. Still open with this compiler: the two default message handlers, the `cHRM`, `gAMA` and `sRGB` readers,
`png_create_read_struct_2`, `png_create_write_struct_2` and `png_read_start_row`.
