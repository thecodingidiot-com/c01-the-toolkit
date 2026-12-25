#include "libtci.h"
#include <stdint.h>

void    *tci_calloc(size_t count, size_t size)
{
    void    *p;

    /* zero elements or zero bytes: nothing to allocate */
    if (count == 0 || size == 0)
        return (NULL);
    /* guard against overflow before multiplying */
    if (size > SIZE_MAX / count)
        return (NULL);
    p = malloc(count * size);
    if (!p)
        return (NULL);
    tci_bzero(p, count * size);  /* tci_bzero zeroes count*size bytes: calloc guarantees zero-initialisation */
    return (p);
}
