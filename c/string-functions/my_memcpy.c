#include <stdio.h>
#include <stddef.h>

typedef unsigned char u8;

void *My_Memcpy(void *dest, const void *src, size_t n);
int main(void)
{
    u8 NameOne[6] = "Esraa";
    u8 NameTwo[6] = "Ahmed";
    My_Memcpy(NameOne,NameTwo,2);
    printf("%s",(char *)NameOne);
    return 0;
}

void *My_Memcpy(void *dest, const void *src, size_t n)
{
    u8 *ptrDest = (u8 *)dest;
    const u8 *ptrSrc = (const u8 *)src;
    if (dest == NULL || src == NULL) 
    {
        return NULL;
    }
    for(size_t i = 0; i<n ;i++)
    {
        *ptrDest++ = *ptrSrc++;

    }
    return dest;
}