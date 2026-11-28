#include <stddef.h>
#include <stdio.h>

typedef unsigned char u8;

void *MyMemset(void *str, int c, size_t n);

int main(void)
{
    u8 MyName[6] = "Esraa";
    MyMemset(MyName,'*',5);
    printf("%s\n",MyName);
    return 0;
}

void *MyMemset(void *str, int c, size_t n)
{
    u8 *ptr = (u8 *) str;
    if (NULL == ptr)
    {
        return NULL;
    }
    for(size_t i = 0; i < n; i++)
    {
        ptr[i] = (u8) c;
    }
    return ptr;
}