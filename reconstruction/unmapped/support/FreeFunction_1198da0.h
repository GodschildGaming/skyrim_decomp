// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from pngread.c, png.h and pngconf.h of libpng 1.2.18 (pinned revision below) and checked against the pinned image. Changed: constants written as enumerators, comments that stand beside no member or macro left out, the comments of scal_s_width and scal_s_height exchanged.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_size_t, png_uint_32, png_int_32, png_uint_16, png_byte, png_fixed_point, png_voidp, png_bytep, png_uint_16p, png_const_charp, png_charp, png_bytepp, png_uint_16pp: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_charpp, png_info_struct, png_row_info_struct, png_unknown_chunk_t, png_infop, png_infopp, png_row_infop, png_unknown_chunkp, png_struct_def, png_struct, png_structp: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_structpp, png_error_ptr, png_rw_ptr, png_flush_ptr, png_read_status_ptr, png_write_status_ptr, png_progressive_info_ptr, png_progressive_end_ptr: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_progressive_row_ptr, png_user_transform_ptr, png_user_chunk_ptr, png_malloc_ptr, png_free_ptr, png_color_struct, red, green, blue, png_color, png_colorp: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_color_16_struct, index, gray, png_color_16, png_color_16p, png_color_8_struct, alpha, png_color_8, png_color_8p, png_sPLT_entry_struct, frequency, png_sPLT_entry: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_sPLT_entryp, png_sPLT_struct, name, depth, entries, nentries, png_sPLT_t, png_sPLT_tp, png_sPLT_tpp, png_text_struct, compression, key, text, text_length, png_text: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_textp, png_time_struct, year, month, day, hour, minute, second, png_time, data, size, location, png_unknown_chunk, png_unknown_chunkpp, width, height, valid: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// rowbytes, palette, num_palette, num_trans, bit_depth, color_type, compression_type, filter_type, interlace_type, channels, pixel_depth, spare_byte, signature, gamma: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// srgb_intent, num_text, max_text, mod_time, sig_bit, trans, trans_values, background, x_offset, y_offset, offset_unit_type, x_pixels_per_unit, y_pixels_per_unit: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// phys_unit_type, hist, x_white, y_white, x_red, y_red, x_green, y_green, x_blue, y_blue, pcal_purpose, pcal_X0, pcal_X1, pcal_units, pcal_params, pcal_type, pcal_nparams: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// free_me, unknown_chunks, unknown_chunks_num, iccp_name, iccp_profile, iccp_proflen, iccp_compression, splt_palettes, splt_palettes_num, scal_unit, scal_pixel_width: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// scal_pixel_height, scal_s_width, scal_s_height, row_pointers, int_gamma, int_x_white, int_y_white, int_x_red, int_y_red, int_x_green, int_y_green, int_x_blue: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// int_y_blue, png_info, png_row_info, jmpbuf, error_fn, warning_fn, error_ptr, write_data_fn, read_data_fn, io_ptr, read_user_transform_fn, write_user_transform_fn: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// user_transform_ptr, user_transform_depth, user_transform_channels, mode, flags, transformations, zstream, zbuf, zbuf_size, zlib_level, zlib_method, zlib_window_bits: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// zlib_mem_level, zlib_strategy, num_rows, usr_width, irowbytes, iwidth, row_number, prev_row, row_buf, sub_row, up_row, avg_row, paeth_row, row_info, idat_size, crc: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// chunk_name, filter, interlaced, pass, do_filter, usr_bit_depth, usr_channels, sig_bytes, filler, background_gamma_type, background_gamma, background_1, output_flush_fn: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// flush_dist, flush_rows, gamma_shift, screen_gamma, gamma_table, gamma_from_1, gamma_to_1, gamma_16_table, gamma_16_from_1, gamma_16_to_1, shift, read_row_fn: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// write_row_fn, info_fn, row_fn, end_fn, save_buffer_ptr, save_buffer, current_buffer_ptr, current_buffer, push_length, skip_length, save_buffer_size, save_buffer_max: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// buffer_size, current_buffer_size, process_mode, cur_palette, current_text_size, current_text_left, current_text, current_text_ptr, palette_lookup, dither_index: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// heuristic_method, num_prev_filters, prev_filters, filter_weights, inv_filter_weights, filter_costs, inv_filter_costs, time_buffer, user_chunk_ptr, read_user_chunk_fn: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// num_chunk_list, chunk_list, rgb_to_gray_status, rgb_to_gray_red_coeff, rgb_to_gray_green_coeff, rgb_to_gray_blue_coeff, mng_features_permitted, asm_flags, mem_ptr: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// malloc_fn, free_fn, big_row_buf, dither_sort, index_to_palette, palette_to_index, user_width_max, user_height_max, unknown_chunk, PNG_COLOR_MASK_PALETTE: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_COLOR_MASK_COLOR, PNG_COLOR_MASK_ALPHA, PNG_COLOR_TYPE_GRAY, PNG_COLOR_TYPE_PALETTE, PNG_COLOR_TYPE_RGB, PNG_COLOR_TYPE_RGB_ALPHA, PNG_COLOR_TYPE_GRAY_ALPHA: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_COMPRESSION_TYPE_BASE, PNG_INTRAPIXEL_DIFFERENCING, PNG_FILLER_AFTER, PNG_BACKGROUND_GAMMA_SCREEN, PNG_BACKGROUND_GAMMA_FILE, PNG_BACKGROUND_GAMMA_UNIQUE: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_WROTE_INFO_BEFORE_PLTE, PNG_BACKGROUND_IS_GRAY, PNG_PACK, PNG_SHIFT, PNG_DITHER, PNG_BACKGROUND, PNG_BACKGROUND_EXPAND, PNG_16_TO_8, PNG_EXPAND, PNG_GAMMA: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_GRAY_TO_RGB, PNG_FILLER, PNG_PACKSWAP, PNG_INVERT_ALPHA, PNG_USER_TRANSFORM, PNG_RGB_TO_GRAY, PNG_ADD_ALPHA, PNG_EXPAND_tRNS, PNG_DITHER_BLUE_BITS: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_DITHER_GREEN_BITS, PNG_DITHER_RED_BITS, PNG_RESOLUTION_METER, PNG_INFO_cHRM, PNG_INFO_tRNS, PNG_INFO_pHYs, PNG_INFO_pCAL, PNG_FLAG_MNG_EMPTY_PLTE: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_FLAG_MNG_FILTER_64, PNG_FLAG_FILLER_AFTER, PNG_FLAG_STRIP_ERROR_NUMBERS, PNG_FLAG_STRIP_ERROR_TEXT, PNG_FLAG_STRIP_ALPHA, PNG_HAVE_IDAT, PNG_INTERLACE: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_GAMMA_THRESHOLD, PNG_ROWBYTES, pixel_bits, png_composite, composite, fg, bg, temp, png_composite_16, onebppswaptable, twobppswaptable, fourbppswaptable, png_IDAT: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_pass_start, png_pass_inc, png_pass_ystart, png_pass_yinc, png_read_row, png_ptr, row, dsp_row, png_write_flush, png_build_gamma_table, png_default_error: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// error_message, png_memcpy_check, s1, s2, length, png_write_chunk, png_write_find_filter, png_write_start_row, png_do_write_transformations, png_read_rows, display_row: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// Z_NO_FLUSH, Z_FINISH, Z_OK, Z_STREAM_END, Z_BINARY: COMMUNITY(pnggroup/libpng@413ed282, Libpng) OBSERVED; names from libpng, which does not state the values: they are the ones the functions here pass, store or compare
// next_in, avail_in, next_out, avail_out, msg, data_type: COMMUNITY(pnggroup/libpng@413ed282, Libpng) OBSERVED; names from libpng, offsets from the functions here
// voidpf, Bytef, uInt, z_stream, zalloc, zfree, opaque, deflate, deflateReset: COMMUNITY(pnggroup/libpng@413ed282, Libpng); names from libpng, types and offsets from general knowledge of the zlib interface
// z_stream::unk0C, z_stream::unk1C, z_stream::unk28, z_stream::unk4C, z_stream::unk50: GUESS(low); members not used here
#pragma once

// <intrin.h> brings in jmp_buf; the publication checks do not accept <setjmp.h> in new files.
#include <cstddef>
#include <intrin.h>

// The compression library's types and functions, as far as this library's code names them.
typedef void* voidpf;
typedef unsigned char Bytef;
typedef unsigned int uInt;

struct z_stream
{
    Bytef* next_in;                         // 00
    uInt avail_in;                          // 08
    unsigned long unk0C;                    // 0C
    Bytef* next_out;                        // 10
    uInt avail_out;                         // 18
    unsigned long unk1C;                    // 1C
    char* msg;                              // 20
    void* unk28;                            // 28
    voidpf (*zalloc)(voidpf, uInt, uInt);   // 30
    void (*zfree)(voidpf, voidpf);          // 38
    voidpf opaque;                          // 40
    int data_type;                          // 48
    unsigned long unk4C;                    // 4C
    unsigned long unk50;                    // 50
};
static_assert(sizeof(z_stream) == 0x58, "z_stream size");

enum
{
    Z_NO_FLUSH = 0,
    Z_FINISH = 4,
    Z_OK = 0,
    Z_STREAM_END = 1,
    Z_BINARY = 0,
};

typedef size_t png_size_t;
typedef unsigned long png_uint_32;
typedef long png_int_32;
typedef unsigned short png_uint_16;
typedef unsigned char png_byte;
typedef png_int_32 png_fixed_point;
typedef void* png_voidp;
typedef png_byte* png_bytep;
typedef png_uint_16* png_uint_16p;
typedef const char* png_const_charp;
typedef char* png_charp;
typedef png_byte** png_bytepp;
typedef png_uint_16** png_uint_16pp;
typedef char** png_charpp;

struct png_info_struct;
struct png_row_info_struct;
struct png_unknown_chunk_t;
typedef png_info_struct* png_infop;
typedef png_info_struct** png_infopp;
typedef png_row_info_struct* png_row_infop;
typedef png_unknown_chunk_t* png_unknown_chunkp;

typedef struct png_struct_def png_struct;
typedef png_struct* png_structp;
typedef png_struct** png_structpp;

typedef void (*png_error_ptr)(png_structp, png_const_charp);
typedef void (*png_rw_ptr)(png_structp, png_bytep, png_size_t);
typedef void (*png_flush_ptr)(png_structp);
typedef void (*png_read_status_ptr)(png_structp, png_uint_32, int);
typedef void (*png_write_status_ptr)(png_structp, png_uint_32, int);
typedef void (*png_progressive_info_ptr)(png_structp, png_infop);
typedef void (*png_progressive_end_ptr)(png_structp, png_infop);
typedef void (*png_progressive_row_ptr)(png_structp, png_bytep, png_uint_32, int);
typedef void (*png_user_transform_ptr)(png_structp, png_row_infop, png_bytep);
typedef int (*png_user_chunk_ptr)(png_structp, png_unknown_chunkp);
typedef png_voidp (*png_malloc_ptr)(png_structp, png_size_t);
typedef void (*png_free_ptr)(png_structp, png_voidp);

typedef struct png_color_struct
{
    png_byte red;
    png_byte green;
    png_byte blue;
} png_color;
typedef png_color* png_colorp;

typedef struct png_color_16_struct
{
    png_byte index;  // used for palette files
    png_uint_16 red;  // for use in red green blue files
    png_uint_16 green;
    png_uint_16 blue;
    png_uint_16 gray;  // for use in grayscale files
} png_color_16;
typedef png_color_16* png_color_16p;

typedef struct png_color_8_struct
{
    png_byte red;  // for use in red green blue files
    png_byte green;
    png_byte blue;
    png_byte gray;  // for use in grayscale files
    png_byte alpha;  // for alpha channel files
} png_color_8;
typedef png_color_8* png_color_8p;

typedef struct png_sPLT_entry_struct
{
    png_uint_16 red;
    png_uint_16 green;
    png_uint_16 blue;
    png_uint_16 alpha;
    png_uint_16 frequency;
} png_sPLT_entry;
typedef png_sPLT_entry* png_sPLT_entryp;

typedef struct png_sPLT_struct
{
    png_charp name;  // palette name
    png_byte depth;  // depth of palette samples
    png_sPLT_entryp entries;  // palette entries
    png_int_32 nentries;  // number of palette entries
} png_sPLT_t;
typedef png_sPLT_t* png_sPLT_tp;
typedef png_sPLT_t** png_sPLT_tpp;

typedef struct png_text_struct
{
    int compression;  // -1: tEXt, none; 0: zTXt, deflate; 1: iTXt, none; 2: iTXt, deflate
    png_charp key;  // keyword, 1-79 character description of "text"
    png_charp text;  // comment, may be an empty string (ie "") or a NULL pointer
    png_size_t text_length;  // length of the text string
} png_text;
typedef png_text* png_textp;

typedef struct png_time_struct
{
    png_uint_16 year;  // full year, as in, 1995
    png_byte month;  // month of year, 1 - 12
    png_byte day;  // day of month, 1 - 31
    png_byte hour;  // hour of day, 0 - 23
    png_byte minute;  // minute of hour, 0 - 59
    png_byte second;  // second of minute, 0 - 60 (for leap seconds)
} png_time;

typedef struct png_unknown_chunk_t
{
    png_byte name[5];
    png_byte *data;
    png_size_t size;
    png_byte location;  // mode of operation at read time
} png_unknown_chunk;
typedef png_unknown_chunk** png_unknown_chunkpp;

typedef struct png_info_struct
{
    png_uint_32 width;  // width of image in pixels (from IHDR)
    png_uint_32 height;  // height of image in pixels (from IHDR)
    png_uint_32 valid;  // valid chunk data (see PNG_INFO_ below)
    png_uint_32 rowbytes;  // bytes needed to hold an untransformed row
    png_colorp palette;  // array of color values (valid & PNG_INFO_PLTE)
    png_uint_16 num_palette;  // number of color entries in "palette" (PLTE)
    png_uint_16 num_trans;  // number of transparent palette color (tRNS)
    png_byte bit_depth;  // 1, 2, 4, 8, or 16 bits/channel (from IHDR)
    png_byte color_type;  // see PNG_COLOR_TYPE_ below (from IHDR)
    png_byte compression_type;  // must be PNG_COMPRESSION_TYPE_BASE (IHDR)
    png_byte filter_type;  // must be PNG_FILTER_TYPE_BASE (from IHDR)
    png_byte interlace_type;  // One of PNG_INTERLACE_NONE, PNG_INTERLACE_ADAM7
    png_byte channels;  // number of data channels per pixel (1, 2, 3, 4)
    png_byte pixel_depth;  // number of bits per pixel
    png_byte spare_byte;  // to align the data, and for future use
    png_byte signature[8];  // magic bytes read by libpng from start of file
    float gamma;  // gamma value of image, if (valid & PNG_INFO_gAMA)
    png_byte srgb_intent;  // sRGB rendering intent [0, 1, 2, or 3]
    int num_text;  // number of comments read/to write
    int max_text;  // current size of text array
    png_textp text;  // array of comments read/to write
    png_time mod_time;
    png_color_8 sig_bit;  // significant bits in color channels
    png_bytep trans;  // transparent values for paletted image
    png_color_16 trans_values;  // transparent color for non-palette image
    png_color_16 background;
    png_int_32 x_offset;  // x offset on page
    png_int_32 y_offset;  // y offset on page
    png_byte offset_unit_type;  // offset units type
    png_uint_32 x_pixels_per_unit;  // horizontal pixel density
    png_uint_32 y_pixels_per_unit;  // vertical pixel density
    png_byte phys_unit_type;  // resolution type (see PNG_RESOLUTION_ below)
    png_uint_16p hist;
    float x_white;
    float y_white;
    float x_red;
    float y_red;
    float x_green;
    float y_green;
    float x_blue;
    float y_blue;
    png_charp pcal_purpose;  // pCAL chunk description string
    png_int_32 pcal_X0;  // minimum value
    png_int_32 pcal_X1;  // maximum value
    png_charp pcal_units;  // Latin-1 string giving physical units
    png_charpp pcal_params;  // ASCII strings containing parameter values
    png_byte pcal_type;  // equation type (see PNG_EQUATION_ below)
    png_byte pcal_nparams;  // number of parameters given in pcal_params
    png_uint_32 free_me;  // flags items libpng is responsible for freeing
    png_unknown_chunkp unknown_chunks;
    png_size_t unknown_chunks_num;
    png_charp iccp_name;  // profile name
    png_charp iccp_profile;  // International Color Consortium profile data
    png_uint_32 iccp_proflen;  // ICC profile data length
    png_byte iccp_compression;  // Always zero
    png_sPLT_tp splt_palettes;
    png_uint_32 splt_palettes_num;
    png_byte scal_unit;  // unit of physical scale
    double scal_pixel_width;  // width of one pixel
    double scal_pixel_height;  // height of one pixel
    png_charp scal_s_width;  // string containing width
    png_charp scal_s_height;  // string containing height
    png_bytepp row_pointers;  // the image bits
    png_fixed_point int_gamma;  // gamma of image, if (valid & PNG_INFO_gAMA)
    png_fixed_point int_x_white;
    png_fixed_point int_y_white;
    png_fixed_point int_x_red;
    png_fixed_point int_y_red;
    png_fixed_point int_x_green;
    png_fixed_point int_y_green;
    png_fixed_point int_x_blue;
    png_fixed_point int_y_blue;
} png_info;
static_assert(sizeof(png_info) == 0x168, "png_info size");

typedef struct png_row_info_struct
{
    png_uint_32 width;  // width of row
    png_uint_32 rowbytes;  // number of bytes in row
    png_byte color_type;  // color type of row
    png_byte bit_depth;  // bit depth of row
    png_byte channels;  // number of channels (1, 2, 3, or 4)
    png_byte pixel_depth;  // bits per pixel (depth * channels)
} png_row_info;

struct png_struct_def
{
    jmp_buf jmpbuf;  // used in png_error
    png_error_ptr error_fn;  // function for printing errors and aborting
    png_error_ptr warning_fn;  // function for printing warnings
    png_voidp error_ptr;  // user supplied struct for error functions
    png_rw_ptr write_data_fn;  // function for writing output data
    png_rw_ptr read_data_fn;  // function for reading input data
    png_voidp io_ptr;  // ptr to application struct for I/O functions
    png_user_transform_ptr read_user_transform_fn;  // user read transform
    png_user_transform_ptr write_user_transform_fn;  // user write transform
    png_voidp user_transform_ptr;  // user supplied struct for user transform
    png_byte user_transform_depth;  // bit depth of user transformed pixels
    png_byte user_transform_channels;  // channels in user transformed pixels
    png_uint_32 mode;  // tells us where we are in the PNG file
    png_uint_32 flags;  // flags indicating various things to libpng
    png_uint_32 transformations;  // which transformations to perform
    z_stream zstream;  // pointer to decompression structure (below)
    png_bytep zbuf;  // buffer for zlib
    png_size_t zbuf_size;  // size of zbuf
    int zlib_level;  // holds zlib compression level
    int zlib_method;  // holds zlib compression method
    int zlib_window_bits;  // holds zlib compression window bits
    int zlib_mem_level;  // holds zlib compression memory level
    int zlib_strategy;  // holds zlib compression strategy
    png_uint_32 width;  // width of image in pixels
    png_uint_32 height;  // height of image in pixels
    png_uint_32 num_rows;  // number of rows in current pass
    png_uint_32 usr_width;  // width of row at start of write
    png_uint_32 rowbytes;  // size of row in bytes
    png_uint_32 irowbytes;  // size of current interlaced row in bytes
    png_uint_32 iwidth;  // width of current interlaced row in pixels
    png_uint_32 row_number;  // current row in interlace pass
    png_bytep prev_row;  // buffer to save previous (unfiltered) row
    png_bytep row_buf;  // buffer to save current (unfiltered) row
    png_bytep sub_row;  // buffer to save "sub" row when filtering
    png_bytep up_row;  // buffer to save "up" row when filtering
    png_bytep avg_row;  // buffer to save "avg" row when filtering
    png_bytep paeth_row;  // buffer to save "Paeth" row when filtering
    png_row_info row_info;  // used for transformation routines
    png_uint_32 idat_size;  // current IDAT size for read
    png_uint_32 crc;  // current chunk CRC value
    png_colorp palette;  // palette from the input file
    png_uint_16 num_palette;  // number of color entries in palette
    png_uint_16 num_trans;  // number of transparency values
    png_byte chunk_name[5];  // null-terminated name of current chunk
    png_byte compression;  // file compression type (always 0)
    png_byte filter;  // file filter type (always 0)
    png_byte interlaced;  // PNG_INTERLACE_NONE, PNG_INTERLACE_ADAM7
    png_byte pass;  // current interlace pass (0 - 6)
    png_byte do_filter;  // row filter flags (see PNG_FILTER_ below )
    png_byte color_type;  // color type of file
    png_byte bit_depth;  // bit depth of file
    png_byte usr_bit_depth;  // bit depth of users row
    png_byte pixel_depth;  // number of bits per pixel
    png_byte channels;  // number of channels in file
    png_byte usr_channels;  // channels at start of write
    png_byte sig_bytes;  // magic bytes read/written from start of file
    png_uint_16 filler;  // filler bytes for pixel expansion
    png_byte background_gamma_type;
    float background_gamma;
    png_color_16 background;  // background color in screen gamma space
    png_color_16 background_1;  // background normalized to gamma 1.0
    png_flush_ptr output_flush_fn;  // Function for flushing output
    png_uint_32 flush_dist;  // how many rows apart to flush, 0 - no flush
    png_uint_32 flush_rows;  // number of rows written since last flush
    int gamma_shift;  // number of "insignificant" bits 16-bit gamma
    float gamma;  // file gamma value
    float screen_gamma;  // screen gamma value (display_exponent)
    png_bytep gamma_table;  // gamma table for 8-bit depth files
    png_bytep gamma_from_1;  // converts from 1.0 to screen
    png_bytep gamma_to_1;  // converts from file to 1.0
    png_uint_16pp gamma_16_table;  // gamma table for 16-bit depth files
    png_uint_16pp gamma_16_from_1;  // converts from 1.0 to screen
    png_uint_16pp gamma_16_to_1;  // converts from file to 1.0
    png_color_8 sig_bit;  // significant bits in each available channel
    png_color_8 shift;  // shift for significant bit tranformation
    png_bytep trans;  // transparency values for paletted files
    png_color_16 trans_values;  // transparency values for non-paletted files
    png_read_status_ptr read_row_fn;  // called after each row is decoded
    png_write_status_ptr write_row_fn;  // called after each row is encoded
    png_progressive_info_ptr info_fn;  // called after header data fully read
    png_progressive_row_ptr row_fn;  // called after each prog. row is decoded
    png_progressive_end_ptr end_fn;  // called after image is complete
    png_bytep save_buffer_ptr;  // current location in save_buffer
    png_bytep save_buffer;  // buffer for previously read data
    png_bytep current_buffer_ptr;  // current location in current_buffer
    png_bytep current_buffer;  // buffer for recently used data
    png_uint_32 push_length;  // size of current input chunk
    png_uint_32 skip_length;  // bytes to skip in input data
    png_size_t save_buffer_size;  // amount of data now in save_buffer
    png_size_t save_buffer_max;  // total size of save_buffer
    png_size_t buffer_size;  // total amount of available input data
    png_size_t current_buffer_size;  // amount of data now in current_buffer
    int process_mode;  // what push library is currently doing
    int cur_palette;  // current push library palette index
    png_size_t current_text_size;  // current size of text input data
    png_size_t current_text_left;  // how much text left to read in input
    png_charp current_text;  // current text chunk buffer
    png_charp current_text_ptr;  // current location in current_text
    png_bytep palette_lookup;  // lookup table for dithering
    png_bytep dither_index;  // index translation for palette files
    png_uint_16p hist;  // histogram
    png_byte heuristic_method;  // heuristic for row filter selection
    png_byte num_prev_filters;  // number of weights for previous rows
    png_bytep prev_filters;  // filter type(s) of previous row(s)
    png_uint_16p filter_weights;  // weight(s) for previous line(s)
    png_uint_16p inv_filter_weights;  // 1/weight(s) for previous line(s)
    png_uint_16p filter_costs;  // relative filter calculation cost
    png_uint_16p inv_filter_costs;  // 1/relative filter calculation cost
    png_charp time_buffer;  // String to hold RFC 1123 time text
    png_uint_32 free_me;  // flags items libpng is responsible for freeing
    png_voidp user_chunk_ptr;
    png_user_chunk_ptr read_user_chunk_fn;  // user read chunk handler
    int num_chunk_list;
    png_bytep chunk_list;
    png_byte rgb_to_gray_status;
    png_uint_16 rgb_to_gray_red_coeff;
    png_uint_16 rgb_to_gray_green_coeff;
    png_uint_16 rgb_to_gray_blue_coeff;
    png_uint_32 mng_features_permitted;
    png_fixed_point int_gamma;
    png_byte filter_type;
    png_uint_32 asm_flags;
    png_voidp mem_ptr;  // user supplied struct for mem functions
    png_malloc_ptr malloc_fn;  // function for allocating memory
    png_free_ptr free_fn;  // function for freeing memory
    png_bytep big_row_buf;  // buffer to save current (unfiltered) row
    png_bytep dither_sort;  // working sort array
    png_bytep index_to_palette;  // where the original index currently is
    png_bytep palette_to_index;  // which original index points to this
    png_byte compression_type;
    png_uint_32 user_width_max;
    png_uint_32 user_height_max;
    png_unknown_chunk unknown_chunk;
};
static_assert(offsetof(png_struct, mode) == 0x14C, "mode offset");
static_assert(offsetof(png_struct, zstream) == 0x158, "zstream offset");
static_assert(offsetof(png_struct, crc) == 0x238, "crc offset");
static_assert(offsetof(png_struct, chunk_list) == 0x400, "chunk_list offset");
static_assert(sizeof(png_struct) == 0x490, "png_struct size");

enum
{
    PNG_COLOR_MASK_PALETTE = 1,
    PNG_COLOR_MASK_COLOR = 2,
    PNG_COLOR_MASK_ALPHA = 4,
    PNG_COLOR_TYPE_GRAY = 0,
    PNG_COLOR_TYPE_PALETTE = (PNG_COLOR_MASK_COLOR | PNG_COLOR_MASK_PALETTE),
    PNG_COLOR_TYPE_RGB = (PNG_COLOR_MASK_COLOR),
    PNG_COLOR_TYPE_RGB_ALPHA = (PNG_COLOR_MASK_COLOR | PNG_COLOR_MASK_ALPHA),
    PNG_COLOR_TYPE_GRAY_ALPHA = (PNG_COLOR_MASK_ALPHA),
};

enum
{
    PNG_COMPRESSION_TYPE_BASE = 0,
    PNG_INTRAPIXEL_DIFFERENCING = 64,
    PNG_FILLER_AFTER = 1,
    PNG_BACKGROUND_GAMMA_SCREEN = 1,
    PNG_BACKGROUND_GAMMA_FILE = 2,
    PNG_BACKGROUND_GAMMA_UNIQUE = 3,
    PNG_WROTE_INFO_BEFORE_PLTE = 0x400,
    PNG_BACKGROUND_IS_GRAY = 0x800,
    PNG_PACK = 0x0004,
    PNG_SHIFT = 0x0008,
    PNG_DITHER = 0x0040,
    PNG_BACKGROUND = 0x0080,
    PNG_BACKGROUND_EXPAND = 0x0100,
    PNG_16_TO_8 = 0x0400,
    PNG_EXPAND = 0x1000,
    PNG_GAMMA = 0x2000,
    PNG_GRAY_TO_RGB = 0x4000,
    PNG_FILLER = 0x8000,
    PNG_PACKSWAP = 0x10000,
    PNG_INVERT_ALPHA = 0x80000,
    PNG_USER_TRANSFORM = 0x100000,
    PNG_RGB_TO_GRAY = 0x600000,
    PNG_ADD_ALPHA = 0x1000000,
    PNG_EXPAND_tRNS = 0x2000000,
    PNG_DITHER_BLUE_BITS = 5,
    PNG_DITHER_GREEN_BITS = 5,
    PNG_DITHER_RED_BITS = 5,
};

enum
{
    PNG_RESOLUTION_METER = 1,
};

enum
{
    PNG_INFO_cHRM = 0x0004,
    PNG_INFO_tRNS = 0x0010,
    PNG_INFO_pHYs = 0x0080,
    PNG_INFO_pCAL = 0x0400,
};

enum
{
    PNG_FLAG_MNG_EMPTY_PLTE = 0x01,
    PNG_FLAG_MNG_FILTER_64 = 0x04,
    PNG_FLAG_FILLER_AFTER = 0x0080,
    PNG_FLAG_STRIP_ERROR_NUMBERS = 0x40000,
    PNG_FLAG_STRIP_ERROR_TEXT = 0x80000,
    PNG_FLAG_STRIP_ALPHA = 0x400000,
};

enum
{
    PNG_HAVE_IDAT = 0x04,
};

enum
{
    PNG_INTERLACE = 0x0002,
};

#define PNG_GAMMA_THRESHOLD 0.05
// Bytes in a row of `width` pixels.
#define PNG_ROWBYTES(pixel_bits, width) \
    ((pixel_bits) >= 8 ? \
    ((width) * (((png_uint_32)(pixel_bits)) >> 3)) : \
    (( ((width) * ((png_uint_32)(pixel_bits))) + 7) >> 3) )

/* With these routines we avoid an integer divide, which will be slower on
 * most machines.  However, it does take more operations than the corresponding
 * divide method, so it may be slower on a few RISC systems.  There are two
 * shifts (by 8 or 16 bits) and an addition, versus a single integer divide.
 *
 * Note that the rounding factors are NOT supposed to be the same!  128 and
 * 32768 are correct for the NODIV code; 127 and 32767 are correct for the
 * standard method.
 *
 * [Optimized code by Greg Roelofs and Mark Adler...blame us for bugs. :-) ]
 */

 /* fg and bg should be in `gamma 1.0' space; alpha is the opacity          */

#define png_composite(composite, fg, alpha, bg)                            \
     { png_uint_16 temp = (png_uint_16)((png_uint_16)(fg) * (png_uint_16)(alpha) \
                        +        (png_uint_16)(bg)*(png_uint_16)(255 -       \
                        (png_uint_16)(alpha)) + (png_uint_16)128);           \
       (composite) = (png_byte)((temp + (temp >> 8)) >> 8); }

#define png_composite_16(composite, fg, alpha, bg)                         \
     { png_uint_32 temp = (png_uint_32)((png_uint_32)(fg) * (png_uint_32)(alpha) \
                        + (png_uint_32)(bg)*(png_uint_32)(65535L -           \
                        (png_uint_32)(alpha)) + (png_uint_32)32768L);        \
       (composite) = (png_uint_16)((temp + (temp >> 16)) >> 16); }

// The three byte tables of pngtrans.c that png_do_packswap uses, one entry for each byte value. File-local there;
// external here, because their values are not part of this change.
extern const png_byte onebppswaptable[256];   // at 0x1ab95b0
extern const png_byte twobppswaptable[256];   // at 0x1ab96b0
extern const png_byte fourbppswaptable[256];  // at 0x1ab97b0

// The name of the data chunk and the interlace tables (one entry for each pass), as the library defines them.
extern const png_byte png_IDAT[5];  // at 0x1ab81e4
extern const int png_pass_start[7];  // at 0x1ab8120
extern const int png_pass_inc[7];  // at 0x1ab8140
extern const int png_pass_ystart[7];  // at 0x1ab8160
extern const int png_pass_yinc[7];  // at 0x1ab8180

int deflate(z_stream*, int);  // at 0xa985b0
int deflateReset(z_stream*);  // at 0xa99960

// Functions of this library that this change does not define.
void png_read_row(png_structp png_ptr, png_bytep row, png_bytep dsp_row);  // at 0x1198920
void png_write_flush(png_structp png_ptr);  // at 0x119a110
void png_build_gamma_table(png_structp png_ptr);  // at 0x119b590
void png_default_error(png_structp png_ptr, png_const_charp error_message);  // at 0x11a1190; file-local in pngerror.c
png_voidp png_memcpy_check(png_structp png_ptr, png_voidp s1, png_voidp s2, png_uint_32 length);  // at 0x11a7020
void png_write_chunk(png_structp png_ptr, png_bytep chunk_name, png_bytep data, png_size_t length);  // at 0x11ad240
void png_write_find_filter(png_structp png_ptr, png_row_infop row_info);  // at 0x11ad650
void png_write_start_row(png_structp png_ptr);  // at 0x11af780
void png_do_write_transformations(png_structp png_ptr);  // at 0x11b06d0

void png_read_rows(png_structp png_ptr, png_bytepp row, png_bytepp display_row, png_uint_32 num_rows);
