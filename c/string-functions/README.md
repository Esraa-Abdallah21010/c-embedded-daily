# String and memory functions

My own implementations of standard C library functions.

| File | Problem | Notes |
|------|---------|-------|
| [my_memset.c](my_memset.c) | Implement `memset`: fill the first n bytes of a memory block with a byte value. | Works on bytes through an `unsigned char *`, so it fills ints byte by byte (`memset(arr, 1, ...)` does not give 1 in each int). Named `MyMemset` to avoid clashing with the standard library. Returns the original pointer, or `NULL` for a `NULL` input. |
| [my_memcpy.c](my_memcpy.c) | Implement `memcpy`: copy n bytes from a source block to a destination block. | Works on bytes through `unsigned char *` (`const` on the source) and copies exactly n bytes without stopping at `'\0'`, so for strings n must include the terminator. Overlapping blocks are not supported (that needs `memmove`). Named `My_Memcpy` to avoid clashing with the standard library. Returns the original `dest` pointer, or `NULL` if either pointer is `NULL`. |