#include "libtci.h"

int     tci_atoi(const char *str)
{
    int     sign;
    long    result;     /* room for the digits of -2147483648 */

    while (tci_isspace((unsigned char)*str))
        str++;
    sign = 1;
    if (*str == '-' || *str == '+') {
        if (*str == '-')
            sign = -1;
        str++;
    }
    result = 0;
    while (tci_isdigit((unsigned char)*str))
        result = result * 10 + (*str++ - '0');
    /* stops at the first non-digit: no error on trailing garbage */
    return ((int)(sign * result));
}
