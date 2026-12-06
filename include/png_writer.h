#ifndef PNG_WRITER_H
#define PNG_WRITER_H

/* Save a width*height RGB (3 bytes/pixel, row-major) buffer as an
   uncompressed PNG file.  Returns 0 on success, -1 on error. */
int png_save(const char *filename, const unsigned char *pixels,
             int width, int height);

#endif
