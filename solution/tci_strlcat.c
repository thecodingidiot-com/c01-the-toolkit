#include "libtci.h"

size_t  tci_strlcat(char *dst, const char *src, size_t size)
{
    size_t  dst_len;
    size_t  src_len;
    size_t  i;

    /* find where dst ends, never reading past size */
    dst_len = 0;
    while (dst_len < size && dst[dst_len])
        dst_len++;
    src_len = tci_strlen(src);
    /* no '\0' within size: no room to append */
    if (dst_len == size)
        return (size + src_len);
    i = 0;
    while (src[i] && dst_len + i < size - 1) {
        dst[dst_len + i] = src[i];
        i++;
    }
    dst[dst_len + i] = '\0';
    /* return dst_len + src_len regardless of truncation: callers compare against size to detect it */
    return (dst_len + src_len);
}
